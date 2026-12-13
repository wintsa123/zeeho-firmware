// 功能：功能未能确认；函数体调用了 FUN_00030d84。
// 名称：_FINI_0
// 地址：0x30de4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000d80c0 == '\0') {
    __cxa_finalize(DAT_000d7620);
    FUN_00030d84();
    DAT_000d80c0 = '\x01';
  }
  return;
}
