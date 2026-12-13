// 功能：initializer_list：返回元素数量。
// 名称：size
// 地址：0x3c84e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string >
   > >::size() const */

undefined4 __thiscall
std::initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
size(initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
     *this)

{
  return *(undefined4 *)(this + 4);
}
