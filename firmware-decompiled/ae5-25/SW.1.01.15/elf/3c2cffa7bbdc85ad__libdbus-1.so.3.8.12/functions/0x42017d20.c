// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202c04c、dbus_shutdown、dbus_free，使用字符串 "dbus_shutdown() called but connections were s…"，并访问全局量 DAT_42049430，根据条件分支处理。
// 名称：FUN_42017d20
// 地址：0x42017d20
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42017d20(void)

{
  undefined4 *puVar1;
  int *piVar3;
  int *piVar2;

  puVar1 = &DAT_42049430;
  piVar2 = &DAT_42049424;
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      FUN_4202c04c(
                  "dbus_shutdown() called but connections were still live. This probably means the application did not drop all its references to bus connections.\n"
                  );
    }
    dbus_free(*puVar1);
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    piVar2 = piVar3;
  } while (piVar3 != &DAT_42049430);
  DAT_420493c4 = 2;
  DAT_4204943c = 0;
  return;
}
