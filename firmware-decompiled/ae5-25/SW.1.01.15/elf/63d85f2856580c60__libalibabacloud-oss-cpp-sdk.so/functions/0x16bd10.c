// 功能：通过过程链接表转发对 std::__cxx11::list::push_back 的调用。
// 名称：push_back
// 地址：0x16bd10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
push_back(list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
         CORSRule *param_1)

{
  push_back(this,param_1);
  return;
}
