// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_415b969a
// 地址：0x415b969a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b969a(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1[1];
  iVar1 = iVar2 + 1;
  param_1[1] = iVar1;
  if (iVar1 == *param_1) {
    FUN_415b9630(param_1,iVar1,iVar1 * 2);
  }
  iVar1 = (param_2 + 1) * 4;
  iVar3 = iVar1 + -4;
  memmove((void *)(param_1[2] + iVar1),(void *)(param_1[2] + iVar3),(iVar2 - param_2) * 4);
  *(undefined4 *)(param_1[2] + iVar3) = *param_3;
  return;
}
