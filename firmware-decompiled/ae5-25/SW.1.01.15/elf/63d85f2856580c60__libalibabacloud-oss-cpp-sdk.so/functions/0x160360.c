// 功能：通过过程链接表转发对 std::__cxx11::list::operator= 的调用。
// 名称：operator=
// 地址：0x160360
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
operator=(list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
         list *param_1)

{
  operator=(this,param_1);
  return;
}
