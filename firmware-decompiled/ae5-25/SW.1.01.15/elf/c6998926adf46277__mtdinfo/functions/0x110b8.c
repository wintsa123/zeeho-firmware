// 功能：功能未能确认；函数体调用了 FUN_00011068。
// 名称：_FINI_0
// 地址：0x110b8
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000280cc == '\0') {
    FUN_00011068();
    DAT_000280cc = '\x01';
  }
  return;
}
