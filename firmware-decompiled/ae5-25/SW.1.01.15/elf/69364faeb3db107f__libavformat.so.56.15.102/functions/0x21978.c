// 功能：功能未能确认；函数体调用了 FUN_00021918。
// 名称：_FINI_0
// 地址：0x21978
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000ec26c == '\0') {
    __cxa_finalize(DAT_000e5b64);
    FUN_00021918();
    DAT_000ec26c = '\x01';
  }
  return;
}
