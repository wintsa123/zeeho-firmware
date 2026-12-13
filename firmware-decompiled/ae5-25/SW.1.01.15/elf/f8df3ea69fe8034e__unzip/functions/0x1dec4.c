// 功能：功能未能确认；可见将 0 写入 DAT_000d18b0 的操作。
// 名称：FUN_0001dec4
// 地址：0x1dec4
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_0001dec4(void)

{
  undefined4 *puVar1;

  FUN_0001abc8();
  FUN_000235a0(0,5);
  if (DAT_000d18b0 != 0) {
    FUN_00014040();
    DAT_000d18b0 = 0;
  }
  if (DAT_000d2a24 != (void *)0x0) {
    free(DAT_000d2a24);
    DAT_000d2a24 = (void *)0x0;
  }
  if (DAT_000d18ec != (void *)0x0) {
    free(DAT_000d18ec);
    DAT_000d18ec = (void *)0x0;
  }
  if (DAT_000d19f8 != (void *)0x0) {
    free(DAT_000d19f8);
    DAT_000d19f8 = (void *)0x0;
  }
  if (DAT_000d19f0 != (void *)0x0) {
    free(DAT_000d19f0);
  }
  if (DAT_000d18b8 != (void *)0x0) {
    free(DAT_000d18b8);
  }
  DAT_000d19f0 = (void *)0x0;
  DAT_000d18b8 = (void *)0x0;
  if (DAT_000d2a04 != (void *)0x0) {
    free(DAT_000d2a04);
    DAT_000d2a04 = (void *)0x0;
    DAT_000d2a08 = 0;
  }
  puVar1 = &DAT_000417e0;
  do {
    if ((void *)puVar1[0x3a] != (void *)0x0) {
      free((void *)puVar1[0x3a]);
      puVar1[0x3a] = 0;
    }
    puVar1 = puVar1 + 8;
  } while (puVar1 != (undefined4 *)&DAT_000c17e0);
  return;
}
