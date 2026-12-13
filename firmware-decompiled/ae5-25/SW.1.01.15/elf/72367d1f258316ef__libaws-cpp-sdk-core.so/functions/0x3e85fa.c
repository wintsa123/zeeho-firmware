// 功能：DateTime：比较两个值是否相等。
// 名称：operator==
// 地址：0x3e85fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::DateTime const&) const */

bool __thiscall Aws::Crt::DateTime::operator==(DateTime *this,DateTime *param_1)

{
  int iVar1;

  iVar1 = aws_date_time_diff(this,param_1);
  return iVar1 == 0;
}
