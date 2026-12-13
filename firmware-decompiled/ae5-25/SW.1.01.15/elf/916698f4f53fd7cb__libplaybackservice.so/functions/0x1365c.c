// 功能：功能未能确认；函数体调用了 FUN_000135fc。
// 名称：_FINI_0
// 地址：0x1365c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002710c == '\0') {
    __cxa_finalize(DAT_00027108);
    FUN_000135fc();
    DAT_0002710c = '\x01';
  }
  return;
}
