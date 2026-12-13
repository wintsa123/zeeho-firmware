// 功能：功能未能确认；可见将 1 写入 DAT_00016ee0 的操作。
// 名称：_FINI_0
// 地址：0x902c
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00016ee0 == '\0') {
    FUN_00008fb4();
    DAT_00016ee0 = 1;
    return;
  }
  return;
}
