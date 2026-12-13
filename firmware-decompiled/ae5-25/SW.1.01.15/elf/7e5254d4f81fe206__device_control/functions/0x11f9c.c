// 功能：功能未能确认；函数体调用了 FUN_00011f4c。
// 名称：_FINI_0
// 地址：0x11f9c
// 组件：device_control
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240c4 == '\0') {
    FUN_00011f4c();
    DAT_000240c4 = '\x01';
  }
  return;
}
