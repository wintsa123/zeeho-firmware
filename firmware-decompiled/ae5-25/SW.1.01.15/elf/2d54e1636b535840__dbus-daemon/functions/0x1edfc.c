// 功能：功能未能确认；函数体调用了 FUN_0002eeb4、FUN_0001e004。
// 名称：FUN_0001edfc
// 地址：0x1edfc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001edfc(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  piVar2 = param_1 + 2;
  do {
    FUN_0002eeb4(piVar2[-1]);
    piVar3 = piVar2 + 2;
    FUN_0001e004(piVar2);
    piVar2 = piVar3;
  } while (piVar3 != param_1 + 0xc);
  FUN_000305a8(param_1);
  return;
}
