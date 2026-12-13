// 功能：通过过程链接表转发对 std::set::find 的调用。
// 名称：find
// 地址：0x16792c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::find(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
       *this,string *param_1)

{
  find(this,param_1);
  return;
}
