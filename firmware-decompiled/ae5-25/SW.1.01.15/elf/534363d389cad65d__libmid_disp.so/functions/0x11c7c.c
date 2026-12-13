// 功能：功能未能确认；函数体调用了 FUN_00011c1c。
// 名称：_FINI_0
// 地址：0x11c7c
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002504c == '\0') {
    __cxa_finalize(DAT_00025048);
    FUN_00011c1c();
    DAT_0002504c = '\x01';
  }
  return;
}
