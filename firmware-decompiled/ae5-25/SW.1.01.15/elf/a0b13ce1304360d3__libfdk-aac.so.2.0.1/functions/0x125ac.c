// 功能：功能未能确认；函数体调用了 FUN_0001254c。
// 名称：_FINI_0
// 地址：0x125ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000e667c == '\0') {
    __cxa_finalize(DAT_000e6578);
    FUN_0001254c();
    DAT_000e667c = '\x01';
  }
  return;
}
