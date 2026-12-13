// 功能：功能未能确认；函数体调用了 FUN_00011df8。
// 名称：_FINI_0
// 地址：0x11e58
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00034080 == '\0') {
    __cxa_finalize(DAT_0003407c);
    FUN_00011df8();
    DAT_00034080 = '\x01';
  }
  return;
}
