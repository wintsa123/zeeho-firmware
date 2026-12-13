// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetObjectRequest_const&>
// 地址：0x161ff8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetObjectRequest * std::forward<AlibabaCloud::OSS::GetObjectRequest_const&>(type *param_1)

{
  GetObjectRequest *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetObjectRequest_const&>(param_1);
  return pGVar1;
}
