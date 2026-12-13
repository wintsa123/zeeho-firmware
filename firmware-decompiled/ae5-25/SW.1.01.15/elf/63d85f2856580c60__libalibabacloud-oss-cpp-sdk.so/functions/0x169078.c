// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<AlibabaCloud::OSS::Bucket>
// 地址：0x169078
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Bucket * std::__addressof<AlibabaCloud::OSS::Bucket>(Bucket *param_1)

{
  Bucket *pBVar1;

  pBVar1 = __addressof<AlibabaCloud::OSS::Bucket>(param_1);
  return pBVar1;
}
