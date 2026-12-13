// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
// 地址：0x16ea04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tag * std::uninitialized_copy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
                (Tag *param_1,Tag *param_2,Tag *param_3)

{
  Tag *pTVar1;

  pTVar1 = uninitialized_copy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
