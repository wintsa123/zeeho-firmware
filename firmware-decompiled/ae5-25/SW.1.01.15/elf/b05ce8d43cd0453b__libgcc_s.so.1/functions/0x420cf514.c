// 功能：功能未能确认；函数体调用了 FUN_420cf4b4。
// 名称：_FINI_0
// 地址：0x420cf514
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_420eb0fc == '\0') {
    __cxa_finalize(DAT_420eb0f8);
    FUN_420cf4b4();
    DAT_420eb0fc = '\x01';
  }
  return;
}
