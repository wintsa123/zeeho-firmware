// 功能：功能未能确认；可见对 __errno_location、DoIsATTY 的调用。
// 名称：IsATTY
// 地址：0xb9f00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::IsATTY(int) */

undefined4 testing::internal::posix::IsATTY(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = __errno_location();
  iVar3 = *piVar1;
  uVar2 = DoIsATTY(param_1);
  piVar1 = __errno_location();
  *piVar1 = iVar3;
  return uVar2;
}
