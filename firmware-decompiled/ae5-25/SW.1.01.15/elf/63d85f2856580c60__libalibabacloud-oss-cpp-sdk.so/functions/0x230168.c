// 功能：initializer_list：返回元素数量。
// 名称：size
// 地址：0x230168
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<std::pair<std::__cxx11::string const, std::__cxx11::string > >::size()
   const */

undefined4 __thiscall
std::initializer_list<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::size
          (initializer_list<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *this)

{
  return *(undefined4 *)(this + 4);
}
