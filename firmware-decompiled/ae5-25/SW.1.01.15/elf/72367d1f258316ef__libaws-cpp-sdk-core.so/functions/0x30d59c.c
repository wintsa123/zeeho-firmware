// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Client::AWSError<Aws::Client::CoreErrors>&>
// 地址：0x30d59c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AWSError * std::forward<Aws::Client::AWSError<Aws::Client::CoreErrors>&>(type *param_1)

{
  AWSError *pAVar1;

  pAVar1 = forward<Aws::Client::AWSError<Aws::Client::CoreErrors>&>(param_1);
  return pAVar1;
}
