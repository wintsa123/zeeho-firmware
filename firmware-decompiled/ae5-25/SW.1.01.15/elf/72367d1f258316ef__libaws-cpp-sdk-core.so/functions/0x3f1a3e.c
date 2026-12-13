// 功能：功能未能确认；可见对 aws_date_time_as_millis、DateTime::DateTime 的调用。
// 名称：GetSigningTimepoint
// 地址：0x3f1a3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetSigningTimepoint() const */

DateTime * Aws::Crt::Auth::AwsSigningConfig::GetSigningTimepoint(void)

{
  DateTime *in_r0;
  int in_r1;
  ulonglong uVar1;

  uVar1 = aws_date_time_as_millis(in_r1 + 0x34);
  DateTime::DateTime(in_r0,uVar1);
  return in_r0;
}
