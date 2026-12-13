// 功能：功能未能确认。
// 名称：SetExpirationInSeconds
// 地址：0x3f1ca0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetExpirationInSeconds(unsigned long long) */

void Aws::Crt::Auth::AwsSigningConfig::SetExpirationInSeconds(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0xc0) = in_r2;
  *(undefined4 *)((int)param_1 + 0xc4) = in_r3;
  return;
}
