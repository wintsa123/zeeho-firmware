// 功能：功能未能确认；函数体调用了 FUN_00010d24。
// 名称：_FINI_0
// 地址：0x10d84
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230b8 == '\0') {
    __cxa_finalize(PTR_LOOP_0002309c);
    FUN_00010d24();
    DAT_000230b8 = '\x01';
  }
  return;
}
