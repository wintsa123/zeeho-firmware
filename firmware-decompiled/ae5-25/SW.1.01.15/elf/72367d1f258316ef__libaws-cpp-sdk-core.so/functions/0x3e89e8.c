// 功能：调用 aws_date_time_minute 并返回其结果。
// 名称：GetMinute
// 地址：0x3e89e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::GetMinute(bool) const */

undefined4 __thiscall Aws::Crt::DateTime::GetMinute(DateTime *this,bool param_1)

{
  undefined4 uVar1;

  uVar1 = aws_date_time_minute(this,param_1);
  return uVar1;
}
