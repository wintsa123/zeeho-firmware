// 功能：功能未能确认；函数体调用了 FUN_000109fc。
// 名称：_FINI_0
// 地址：0x10a4c
// 组件：idiag-socket-details
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000210c0 == '\0') {
    FUN_000109fc();
    DAT_000210c0 = '\x01';
  }
  return;
}
