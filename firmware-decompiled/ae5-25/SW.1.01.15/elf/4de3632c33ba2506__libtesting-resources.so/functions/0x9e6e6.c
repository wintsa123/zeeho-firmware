// 功能：选取较大的值。
// 名称：max<unsigned_long_long>
// 地址：0x9e6e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long long const& std::max<unsigned long long>(unsigned long long const&, unsigned long
   long const&) */

ulonglong * std::max<unsigned_long_long>(ulonglong *param_1,ulonglong *param_2)

{
  bool bVar1;

  bVar1 = *(uint *)((int)param_2 + 4) <= *(uint *)((int)param_1 + 4);
  if (*(uint *)((int)param_1 + 4) == *(uint *)((int)param_2 + 4)) {
    bVar1 = (uint)*param_2 <= (uint)*param_1;
  }
  if (bVar1) {
    param_2 = param_1;
  }
  return param_2;
}
