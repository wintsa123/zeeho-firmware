// 功能：设置签名时间：取 DateTime::Millis 并用 aws_date_time_init_epoch_millis 初始化配置内的 aws_date_time。
// 名称：SetSigningTimepoint
// 地址：0x3f1a64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetSigningTimepoint(Aws::Crt::DateTime const&) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetSigningTimepoint(AwsSigningConfig *this,DateTime *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar2 = DateTime::Millis(param_1);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  aws_date_time_init_epoch_millis(this + 0x34,uVar1,(int)uVar2,uVar1);
  return;
}
