// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>&>
// 地址：0x20c592
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >&>::type&&
   std::move<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>
   >&>(std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >&) */

type * std::move<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>&>(allocator *param_1)

{
  return (type *)param_1;
}
