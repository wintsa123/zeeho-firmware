// 功能：功能未能确认；函数体调用了 FUN_0001a280。
// 名称：_FINI_0
// 地址：0x1a2d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_001723c8 == '\0') {
    FUN_0001a280();
    DAT_001723c8 = '\x01';
  }
  return;
}
