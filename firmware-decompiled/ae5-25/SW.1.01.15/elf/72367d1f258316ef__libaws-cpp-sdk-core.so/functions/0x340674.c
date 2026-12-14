// 功能：DateTime::operator<=：比较两个内部时间点，返回 this 是否早于或等于参数。
// 名称：operator<=
// 地址：0x340674
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::DateTime const&) const */

bool __thiscall Aws::Utils::DateTime::operator<=(DateTime *this,DateTime *param_1)

{
  bool bVar1;

  bVar1 = std::chrono::operator<=((time_point_conflict *)this,(time_point_conflict *)param_1);
  return bVar1;
}
