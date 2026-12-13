// 功能：功能未能确认；可见将 0 写入 DAT_000d6f14 的操作。
// 名称：xmlCleanupOutputCallbacks
// 地址：0x47f58
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCleanupOutputCallbacks(void)

{
  undefined *puVar1;

  if (DAT_000d6f14 != 0) {
    puVar1 = &DAT_000d6f1c + DAT_000d6f18 * 0x10;
    while (DAT_000d6f18 = DAT_000d6f18 + -1, -1 < DAT_000d6f18) {
      *(undefined4 *)(puVar1 + -0x10) = 0;
      *(undefined4 *)(puVar1 + -0xc) = 0;
      *(undefined4 *)(puVar1 + -8) = 0;
      *(undefined4 *)(puVar1 + -4) = 0;
      puVar1 = puVar1 + -0x10;
    }
    DAT_000d6f14 = 0;
    DAT_000d6f18 = 0;
  }
  return;
}
