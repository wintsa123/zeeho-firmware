// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>
// 地址：0x16a8cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

allocator *
std::__addressof<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>(allocator *param_1)

{
  allocator *paVar1;

  paVar1 = __addressof<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>(param_1);
  return paVar1;
}
