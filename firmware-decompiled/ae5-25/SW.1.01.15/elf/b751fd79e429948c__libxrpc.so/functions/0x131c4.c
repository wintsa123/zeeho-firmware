// 功能：功能未能确认；函数体调用了 FUN_00013164。
// 名称：_FINI_0
// 地址：0x131c4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028168 == '\0') {
    __cxa_finalize(DAT_00028164);
    FUN_00013164();
    DAT_00028168 = '\x01';
  }
  return;
}
