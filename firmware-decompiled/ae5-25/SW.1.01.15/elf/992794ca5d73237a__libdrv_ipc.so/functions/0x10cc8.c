// 功能：功能未能确认；函数体调用了 FUN_00010c68。
// 名称：_FINI_0
// 地址：0x10cc8
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a4 == '\0') {
    __cxa_finalize(DAT_0002209c);
    FUN_00010c68();
    DAT_000220a4 = '\x01';
  }
  return;
}
