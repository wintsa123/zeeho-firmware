// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::CORSRule>
// 地址：0x180a10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>
   >::destroy<AlibabaCloud::OSS::CORSRule>(AlibabaCloud::OSS::CORSRule*) */

void __thiscall
__gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::
destroy<AlibabaCloud::OSS::CORSRule>
          (new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *this,CORSRule *param_1)

{
  AlibabaCloud::OSS::CORSRule::~CORSRule(param_1);
  return;
}
