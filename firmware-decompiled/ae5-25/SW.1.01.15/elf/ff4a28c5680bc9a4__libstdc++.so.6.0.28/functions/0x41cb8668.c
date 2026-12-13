// 功能：功能未能确认；可见调用方 __gnu_debug::_Safe_unordered_container_base::_M_swap。
// 名称：FUN_41cb8668
// 地址：0x41cb8668
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41cb8668(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;

  uVar3 = FUN_41cb861c();
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  piVar2 = *(int **)((int)uVar3 + 0xc);
  *(undefined4 *)((int)uVar3 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
  *(int **)(iVar1 + 0xc) = piVar2;
  for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
    *piVar2 = param_2;
  }
  for (piVar2 = *(int **)(param_1 + 0xc); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
    *piVar2 = param_1;
  }
  piVar2 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(int **)(param_2 + 0x10) = piVar2;
  for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
    *piVar2 = param_2;
  }
  for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
    *piVar2 = param_1;
  }
  return;
}
