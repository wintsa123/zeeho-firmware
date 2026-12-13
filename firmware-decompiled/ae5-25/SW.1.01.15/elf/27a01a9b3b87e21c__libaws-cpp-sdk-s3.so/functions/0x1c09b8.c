// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Auth::AWSCredentials_const&>
// 地址：0x1c09b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AWSCredentials * std::forward<Aws::Auth::AWSCredentials_const&>(type *param_1)

{
  AWSCredentials *pAVar1;

  pAVar1 = forward<Aws::Auth::AWSCredentials_const&>(param_1);
  return pAVar1;
}
