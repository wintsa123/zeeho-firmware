// 功能：功能未能确认。
// 名称：__alloc_on_copy<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
// 地址：0x1e2aaa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >(std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> const&) */

void std::__alloc_on_copy<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_copy<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>(param_1,param_2);
  return;
}
