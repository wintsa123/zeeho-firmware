// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::Tag*>,AlibabaCloud::OSS::Tag*>
// 地址：0x160b28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tag * std::uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::Tag*>,AlibabaCloud::OSS::Tag*>
                (void)

{
  Tag *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::Tag*>,AlibabaCloud::OSS::Tag*>()
  ;
  return pTVar1;
}
