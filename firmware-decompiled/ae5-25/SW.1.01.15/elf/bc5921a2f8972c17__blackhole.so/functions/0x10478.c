// 功能：功能未能确认；函数体调用了 FUN_00010418。
// 名称：_FINI_0
// 地址：0x10478
// 组件：blackhole.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021070 == '\0') {
    __cxa_finalize(DAT_00021034);
    FUN_00010418();
    DAT_00021070 = '\x01';
  }
  return;
}
