// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x15e020
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
::push_back(vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
            *this,pair *param_1)

{
  push_back(this,param_1);
  return;
}
