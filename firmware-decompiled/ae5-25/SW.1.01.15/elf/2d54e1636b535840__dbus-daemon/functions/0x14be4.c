// 功能：功能未能确认；函数体调用了 FUN_0002be54、FUN_0002bf5c。
// 名称：FUN_00014be4
// 地址：0x14be4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014be4(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_0002be54(&DAT_000592e0);
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0002bf5c(param_1,DAT_000592e0);
  uVar3 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *puVar2;
  }
  FUN_0002be64(&DAT_000592e0);
  return uVar3;
}
