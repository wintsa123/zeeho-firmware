// 功能：功能未能确认；函数体调用了 FUN_00010678。
// 名称：_FINI_0
// 地址：0x106c8
// 组件：thermal
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002104c == '\0') {
    FUN_00010678();
    DAT_0002104c = '\x01';
  }
  return;
}
