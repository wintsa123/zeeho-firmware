// 功能：功能未能确认。
// 名称：SignAndMagnitudeToBiased
// 地址：0xceea4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<double>::SignAndMagnitudeToBiased(unsigned long long const&) */

undefined8 testing::internal::FloatingPoint<double>::SignAndMagnitudeToBiased(ulonglong *param_1)

{
  int iVar1;
  uint uVar2;

  if (*(int *)((int)param_1 + 4) < 0) {
    iVar1 = -(int)*param_1;
    uVar2 = -*(int *)((int)param_1 + 4) - (uint)((int)*param_1 != 0);
  }
  else {
    iVar1 = (int)*param_1;
    uVar2 = *(uint *)((int)param_1 + 4) | 0x80000000;
  }
  return CONCAT44(uVar2,iVar1);
}
