// 功能：功能未能确认；函数体调用了 FUN_00011118。
// 名称：_FINI_0
// 地址：0x11168
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a128 == '\0') {
    FUN_00011118();
    DAT_0002a128 = '\x01';
  }
  return;
}
