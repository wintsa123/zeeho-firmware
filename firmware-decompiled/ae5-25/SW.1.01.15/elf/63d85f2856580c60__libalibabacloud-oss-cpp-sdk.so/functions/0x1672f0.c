// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::ObjectMetaData>
// 地址：0x1672f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectMetaData * std::forward<AlibabaCloud::OSS::ObjectMetaData>(type *param_1)

{
  ObjectMetaData *pOVar1;

  pOVar1 = forward<AlibabaCloud::OSS::ObjectMetaData>(param_1);
  return pOVar1;
}
