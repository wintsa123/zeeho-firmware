// 功能：调用 aws_date_time_month 并返回其结果。
// 名称：GetMonth
// 地址：0x3e8960
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::GetMonth(bool) const */

undefined4 __thiscall Aws::Crt::DateTime::GetMonth(DateTime *this,bool param_1)

{
  undefined4 uVar1;

  uVar1 = aws_date_time_month(this,param_1);
  return uVar1;
}
