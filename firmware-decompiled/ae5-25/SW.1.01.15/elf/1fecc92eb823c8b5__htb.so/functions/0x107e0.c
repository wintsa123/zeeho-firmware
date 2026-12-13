// 功能：功能未能确认；函数体调用了 FUN_00010780。
// 名称：_FINI_0
// 地址：0x107e0
// 组件：htb.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022158 == '\0') {
    __cxa_finalize(DAT_00022064);
    FUN_00010780();
    DAT_00022158 = '\x01';
  }
  return;
}
