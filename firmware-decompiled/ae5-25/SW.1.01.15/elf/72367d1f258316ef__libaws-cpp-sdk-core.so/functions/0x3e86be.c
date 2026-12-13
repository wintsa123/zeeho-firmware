// 功能：功能未能确认；可见对 aws_date_time_diff 的调用。
// 名称：operator>=
// 地址：0x3e86be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::DateTime const&) const */

uint __thiscall Aws::Crt::DateTime::operator>=(DateTime *this,DateTime *param_1)

{
  uint uVar1;

  uVar1 = aws_date_time_diff(this,param_1);
  return ~uVar1 >> 0x1f;
}
