// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x24 处的操作。
// 名称：FUN_00018f80
// 地址：0x18f80
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00018f80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_0002353c(param_1,DAT_000592e4);
  uVar3 = *(undefined4 *)(iVar1 + 0x24);
  uVar2 = FUN_000268b0(param_2);
  FUN_00026900(uVar3,uVar2);
  FUN_000211d8(param_1,*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x24),0);
  FUN_00026440(*(undefined4 *)(iVar1 + 0x24));
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  return;
}
