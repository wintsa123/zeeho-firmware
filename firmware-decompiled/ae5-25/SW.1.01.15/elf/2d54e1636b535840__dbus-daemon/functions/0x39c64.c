// 功能：功能未能确认；可见将 2 写入 DAT_00059380 的操作。
// 名称：FUN_00039c64
// 地址：0x39c64
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039c64(void)

{
  undefined4 *puVar1;
  int *piVar3;
  int *piVar2;

  puVar1 = &DAT_000598ac;
  piVar2 = &DAT_000598a0;
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      FUN_0002f4dc(
                  "dbus_shutdown() called but connections were still live. This probably means the application did not drop all its references to bus connections.\n"
                  );
    }
    FUN_000305a8(*puVar1);
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    piVar2 = piVar3;
  } while (piVar3 != &DAT_000598ac);
  DAT_00059380 = 2;
  DAT_000598b8 = 0;
  return;
}
