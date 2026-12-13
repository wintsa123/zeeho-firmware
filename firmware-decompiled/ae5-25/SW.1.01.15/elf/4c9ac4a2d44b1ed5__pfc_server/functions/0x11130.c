// 功能：功能未能确认；函数体调用了 FUN_000110e0。
// 名称：_FINI_0
// 地址：0x11130
// 组件：pfc_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    FUN_000110e0();
    DAT_0002207c = '\x01';
  }
  return;
}
