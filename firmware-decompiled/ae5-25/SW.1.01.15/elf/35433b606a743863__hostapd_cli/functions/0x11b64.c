// 功能：ELF 退出清理，0x2a190 标记非零时直接返回，否则调用 0x11b14 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11b64
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a190 == '\0') {
    FUN_00011b14();
    DAT_0002a190 = '\x01';
  }
  return;
}
