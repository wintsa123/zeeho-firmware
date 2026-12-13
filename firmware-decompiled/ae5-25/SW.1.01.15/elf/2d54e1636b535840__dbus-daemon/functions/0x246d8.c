// 功能：功能未能确认；函数体调用了 FUN_0003056c。
// 名称：FUN_000246d8
// 地址：0x246d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000246d8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0) {
    return 0;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x14) + 0x10);
  if ((pcVar3 == (code *)0x0) || (iVar1 = (*pcVar3)(), iVar1 == 0)) {
    uVar2 = FUN_0003056c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    return uVar2;
  }
  return 0;
}
