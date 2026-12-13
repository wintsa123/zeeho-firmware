// 功能：功能未能确认；函数体调用了 FUN_000198f4。
// 名称：_FINI_0
// 地址：0x19954
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003120c == '\0') {
    __cxa_finalize(DAT_00031208);
    FUN_000198f4();
    DAT_0003120c = '\x01';
  }
  return;
}
