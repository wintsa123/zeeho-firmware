// 功能：功能未能确认；函数体调用了 FUN_00011ae8。
// 名称：_FINI_0
// 地址：0x11b48
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240d0 == '\0') {
    __cxa_finalize(DAT_000240cc);
    FUN_00011ae8();
    DAT_000240d0 = '\x01';
  }
  return;
}
