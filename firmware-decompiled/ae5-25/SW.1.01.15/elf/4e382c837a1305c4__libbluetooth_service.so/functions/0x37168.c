// 功能：功能未能确认；函数体调用了 FUN_00037108。
// 名称：_FINI_0
// 地址：0x37168
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (_edata == '\0') {
    __cxa_finalize(DAT_0006b7c0);
    FUN_00037108();
    _edata = '\x01';
  }
  return;
}
