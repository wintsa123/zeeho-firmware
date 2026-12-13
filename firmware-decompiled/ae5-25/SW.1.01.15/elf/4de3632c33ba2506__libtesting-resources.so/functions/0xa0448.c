// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0xa0448
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::pair<char const*, std::__cxx11::string >*>::base() const */

undefined4 __thiscall
std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>::base
          (move_iterator<std::pair<char_const*,std::__cxx11::string>*> *this)

{
  return *(undefined4 *)this;
}
