// 功能：功能未能确认；函数体调用了 FUN_00018ffc、FUN_0002fae8。
// 名称：FUN_0001e03c
// 地址：0x1e03c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001e03c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 8);
  FUN_00018ffc(piVar2[1],piVar2);
  FUN_0002fae8(param_1,param_2);
  iVar1 = *piVar2;
  *piVar2 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_0001dfac(piVar2);
    return;
  }
  return;
}
