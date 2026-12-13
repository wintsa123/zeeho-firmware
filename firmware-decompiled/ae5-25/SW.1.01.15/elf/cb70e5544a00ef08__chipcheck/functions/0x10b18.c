// 功能：功能未能确认；函数体调用了 FUN_00010ab8。
// 名称：_FINI_0
// 地址：0x10b18
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024108 == '\0') {
    __cxa_finalize(DAT_000240b8);
    FUN_00010ab8();
    DAT_00024108 = '\x01';
  }
  return;
}
