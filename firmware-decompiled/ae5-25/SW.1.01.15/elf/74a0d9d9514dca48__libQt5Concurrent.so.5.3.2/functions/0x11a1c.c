// 功能：功能未能确认；函数体调用了 FUN_000119bc。
// 名称：_FINI_0
// 地址：0x11a1c
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230e8 == '\0') {
    __cxa_finalize(DAT_000230e0);
    FUN_000119bc();
    DAT_000230e8 = '\x01';
  }
  return;
}
