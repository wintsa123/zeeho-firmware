// 功能：initializer_list：返回起始迭代器。
// 名称：begin
// 地址：0x3bfe2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string >
   > >::begin() const */

undefined4 __thiscall
std::initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
begin(initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
      *this)

{
  return *(undefined4 *)this;
}
