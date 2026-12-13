// 功能：功能未能确认；可见将 1 写入 DAT_00015af4 的操作。
// 名称：_FINI_0
// 地址：0x9430
// 组件：speexdec
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00015af4 == '\0') {
    FUN_000093b8();
    DAT_00015af4 = 1;
    return;
  }
  return;
}
