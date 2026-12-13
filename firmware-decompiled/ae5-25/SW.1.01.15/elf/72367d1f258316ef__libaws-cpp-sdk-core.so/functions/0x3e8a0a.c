// 功能：调用 aws_date_time_second 并返回其结果。
// 名称：GetSecond
// 地址：0x3e8a0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::GetSecond(bool) const */

undefined4 __thiscall Aws::Crt::DateTime::GetSecond(DateTime *this,bool param_1)

{
  undefined4 uVar1;

  uVar1 = aws_date_time_second(this,param_1);
  return uVar1;
}
