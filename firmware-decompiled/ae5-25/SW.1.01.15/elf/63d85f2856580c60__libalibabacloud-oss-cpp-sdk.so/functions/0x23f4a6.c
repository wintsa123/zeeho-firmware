// 功能：构造 pair 对象。
// 名称：pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int,true>
// 地址：0x23f4a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   int>::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int, true>() */

pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int> * __thiscall
std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>::
pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int,true>
          (pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int> *this)

{
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator
            ((__normal_iterator<char_const*,std::__cxx11::string> *)this);
  *(undefined4 *)(this + 4) = 0;
  return this;
}
