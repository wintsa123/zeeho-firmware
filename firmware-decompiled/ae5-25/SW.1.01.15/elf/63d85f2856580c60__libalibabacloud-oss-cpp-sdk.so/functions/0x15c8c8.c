// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::Http::Method&>
// 地址：0x15c8c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Method * std::forward<AlibabaCloud::OSS::Http::Method&>(type *param_1)

{
  Method *pMVar1;

  pMVar1 = forward<AlibabaCloud::OSS::Http::Method&>(param_1);
  return pMVar1;
}
