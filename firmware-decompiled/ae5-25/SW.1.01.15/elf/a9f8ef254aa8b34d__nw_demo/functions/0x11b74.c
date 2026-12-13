// 功能：功能未能确认；函数体调用了 FUN_00011b24。
// 名称：_FINI_0
// 地址：0x11b74
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002510c == '\0') {
    FUN_00011b24();
    DAT_0002510c = '\x01';
  }
  return;
}
