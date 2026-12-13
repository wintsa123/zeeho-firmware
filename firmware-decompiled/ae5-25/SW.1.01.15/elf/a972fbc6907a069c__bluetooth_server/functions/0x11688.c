// 功能：功能未能确认；函数体调用了 FUN_00011638。
// 名称：_FINI_0
// 地址：0x11688
// 组件：bluetooth_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start == '\0') {
    FUN_00011638();
    __bss_start = '\x01';
  }
  return;
}
