// 功能：DateTime::operator>：把 this 与参数的内部 time_point 交给 std::chrono 比较，返回是否晚于后者。
// 名称：operator>
// 地址：0x340634
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::DateTime const&) const */

bool __thiscall Aws::Utils::DateTime::operator>(DateTime *this,DateTime *param_1)

{
  bool bVar1;

  bVar1 = std::chrono::operator>((time_point_conflict *)this,(time_point_conflict *)param_1);
  return bVar1;
}
