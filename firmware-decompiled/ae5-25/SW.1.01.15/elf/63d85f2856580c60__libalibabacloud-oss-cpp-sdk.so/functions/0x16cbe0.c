// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::CORSRule,AlibabaCloud::OSS::CORSRule_const&>
// 地址：0x16cbe0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::
construct<AlibabaCloud::OSS::CORSRule,AlibabaCloud::OSS::CORSRule_const&>
          (new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *this,CORSRule *param_1,
          CORSRule *param_2)

{
  construct<AlibabaCloud::OSS::CORSRule,AlibabaCloud::OSS::CORSRule_const&>(this,param_1,param_2);
  return;
}
