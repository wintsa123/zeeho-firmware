// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0xa011c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::pair<char const*, std::__cxx11::string >*>::move_iterator(std::pair<char
   const*, std::__cxx11::string >*) */

move_iterator<std::pair<char_const*,std::__cxx11::string>*> * __thiscall
std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>::move_iterator
          (move_iterator<std::pair<char_const*,std::__cxx11::string>*> *this,pair *param_1)

{
  *(pair **)this = param_1;
  return this;
}
