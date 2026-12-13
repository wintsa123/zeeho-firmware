// 功能：功能未能确认；函数体调用了 FUN_0001187c。
// 名称：_FINI_0
// 地址：0x118dc
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00026150 == '\0') {
    __cxa_finalize(DAT_0002613c);
    FUN_0001187c();
    DAT_00026150 = '\x01';
  }
  return;
}
