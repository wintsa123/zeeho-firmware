// 功能：功能未能确认；函数体调用了 FUN_00011c78。
// 名称：_FINI_0
// 地址：0x11cc8
// 组件：service
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230bc == '\0') {
    FUN_00011c78();
    DAT_000230bc = '\x01';
  }
  return;
}
