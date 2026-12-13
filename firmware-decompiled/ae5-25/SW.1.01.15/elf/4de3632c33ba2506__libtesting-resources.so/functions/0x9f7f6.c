// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x9f7f6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char const*,
   std::__cxx11::string > > >::vector() */

vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
* __thiscall
std::
vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::vector(vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
         *this)

{
  _Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
  ::_Vector_base((_Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
                  *)this);
  return this;
}
