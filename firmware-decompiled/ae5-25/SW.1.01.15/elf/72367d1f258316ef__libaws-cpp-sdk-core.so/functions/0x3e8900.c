// 功能：调用 aws_date_time_as_millis 并返回其结果。
// 名称：Millis
// 地址：0x3e8900
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::Millis() const */

undefined8 __thiscall Aws::Crt::DateTime::Millis(DateTime *this)

{
  undefined8 uVar1;

  uVar1 = aws_date_time_as_millis(this);
  return uVar1;
}
