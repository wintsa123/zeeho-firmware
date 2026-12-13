// 功能：功能未能确认；函数体调用了 FUN_00010778。
// 名称：_FINI_0
// 地址：0x107d8
// 组件：libidirectfbwindows_default.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022064 == '\0') {
    __cxa_finalize(PTR_LOOP_00022048);
    FUN_00010778();
    DAT_00022064 = '\x01';
  }
  return;
}
