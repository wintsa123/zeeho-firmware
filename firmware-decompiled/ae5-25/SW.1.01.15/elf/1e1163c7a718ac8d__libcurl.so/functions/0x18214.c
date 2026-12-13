// 功能：功能未能确认；函数体调用了 FUN_000181b4。
// 名称：_FINI_0
// 地址：0x18214
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00076db8 == '\0') {
    __cxa_finalize(DAT_00075650);
    FUN_000181b4();
    DAT_00076db8 = '\x01';
  }
  return;
}
