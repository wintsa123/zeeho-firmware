// 功能：构造 string 对象。
// 名称：string<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,void>
// 地址：0x41d0ac68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   void>(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >, std::allocator<char> const&) */

string * __thiscall
std::__cxx11::string::string<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,void>
          (string *this)

{
  *(string **)this = this + 8;
  _M_construct<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>();
  return this;
}
