// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<std::__cxx11::string>
// 地址：0x16dd98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
emplace_back<std::__cxx11::string>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  emplace_back<std::__cxx11::string>(this,param_1);
  return;
}
