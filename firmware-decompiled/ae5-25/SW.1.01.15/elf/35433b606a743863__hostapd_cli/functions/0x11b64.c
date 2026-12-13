// 功能：功能未能确认；函数体调用了 FUN_00011b14。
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
