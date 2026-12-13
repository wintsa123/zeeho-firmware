// 功能：功能未能确认；可见将 0 写入 DAT_000f6fd0 的操作。
// 名称：xmlCleanupOutputCallbacks
// 地址：0x51194
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCleanupOutputCallbacks(void)

{
  undefined *puVar1;

  if (DAT_000f70c4 != 0) {
    if (0 < DAT_000f6fd0) {
      puVar1 = &DAT_000f6fd4 + DAT_000f6fd0 * 0x10;
      do {
        *(undefined4 *)(puVar1 + -0x10) = 0;
        *(undefined4 *)(puVar1 + -0xc) = 0;
        *(undefined4 *)(puVar1 + -8) = 0;
        *(undefined4 *)(puVar1 + -4) = 0;
        puVar1 = puVar1 + -0x10;
      } while (puVar1 != &DAT_000f6fd4);
    }
    DAT_000f6fd0 = 0;
    DAT_000f70c4 = 0;
  }
  return;
}
