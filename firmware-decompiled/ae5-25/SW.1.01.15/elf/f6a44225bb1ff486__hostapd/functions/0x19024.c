// 功能：功能未能确认；函数体调用了 FUN_00018fd4。
// 名称：_FINI_0
// 地址：0x19024
// 组件：hostapd
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000d01f0 == '\0') {
    FUN_00018fd4();
    DAT_000d01f0 = '\x01';
  }
  return;
}
