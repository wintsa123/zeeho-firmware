// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::PutObjectRequest_const&>
// 地址：0x16eea8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PutObjectRequest * std::forward<AlibabaCloud::OSS::PutObjectRequest_const&>(type *param_1)

{
  PutObjectRequest *pPVar1;

  pPVar1 = forward<AlibabaCloud::OSS::PutObjectRequest_const&>(param_1);
  return pPVar1;
}
