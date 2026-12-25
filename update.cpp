#include <iostream>
#include <cstdlib>
#include <pqxx/pqxx>

using namespace std;
using namespace pqxx;

int main() {
    cout << "123";
    try {
        connection db(
            "host=89.110.97.120 "
            "port=5432 "
            "dbname=training_db "
            "user=training_owner "
            "password=f3c95c5fc06940cc30f4cd0674674c72bf533d95"
        );

        cout << "connected successfully!" << std::endl;

        work transaction(db);
        auto result = transaction.exec(
            "SELECT id,title FROM cinema.movies"
        );

        for (const auto& row : result) {
             cout << row [0].as<int>() <<" "<< row  [1].as<string>()<<endl;
        }
    int X;
    cin >> X;
    int y;
    cin >> y;
    string h;
    cin >> h;
        auto resula = transaction.exec(
    "INSERT INTO cinema.reviews (movie_id, rating, comment)"
    "VALUES ($1, $2, $3);",
    params{X, y, h}
);


        // TODO: 3 переменные - рейтинг, коммент и муви
        // TODO: cin для всех переменных
        // TODO: запрос в базу INSERT INTO cinema.reviews(movie_id, rating, comment) VALUES (?, ?, ?); как было сделано 23-25 строчка
        transaction.commit();
    }
    catch (const exception& e) {
        cerr << e.what() << endl;
    }
    cout << "accept🥶";

}
