// 功能：功能未能确认；函数体调用了 FUN_000118b4。
// 名称：_FINI_0
// 地址：0x11914
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028168 == '\0') {
    __cxa_finalize(PTR_LOOP_0002814c);
    FUN_000118b4();
    DAT_00028168 = '\x01';
  }
  return;
}
