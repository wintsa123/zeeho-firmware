// 功能：功能未能确认；检查条件 param_1 < 1。
// 名称：FUN_00037c88
// 地址：0x37c88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_00037c88(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 < 1) {
    param_1 = 8;
  }
  puVar1 = (undefined4 *)FUN_0003059c(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[4] = param_1;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_00037b40_1_00059368;
    iVar2 = FUN_0003059c(param_1 << 3);
    puVar1[1] = iVar2;
    if (iVar2 == 0) {
      FUN_000305a8();
      FUN_000305a8(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
