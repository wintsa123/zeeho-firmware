// 功能：功能未能确认；函数体调用了 FUN_0002fb48、FUN_0002f9f0。
// 名称：FUN_0001c694
// 地址：0x1c694
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c694(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  iVar1 = FUN_0002fb48(param_2);
  do {
    if (iVar1 == 0) break;
    iVar2 = FUN_0002f9f0(local_1c,*(undefined4 *)(iVar1 + 8));
    if (iVar2 == 0) {
      FUN_0002fb1c(local_1c);
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != *param_2);
  while (iVar1 = FUN_0002fba4(local_1c), iVar1 != 0) {
    **(int **)(iVar1 + 8) = **(int **)(iVar1 + 8) + 1;
    FUN_0002fa28(param_1,iVar1);
  }
  return 1;
}
