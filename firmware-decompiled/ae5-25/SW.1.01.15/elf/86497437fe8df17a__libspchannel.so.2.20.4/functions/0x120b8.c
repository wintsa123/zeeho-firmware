// 功能：功能未能确认；函数体调用了 FUN_00012058。
// 名称：_FINI_0
// 地址：0x120b8
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230b8 == '\0') {
    __cxa_finalize(DAT_000230b4);
    FUN_00012058();
    DAT_000230b8 = '\x01';
  }
  return;
}
