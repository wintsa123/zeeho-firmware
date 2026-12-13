// 功能：功能未能确认；函数体调用了 FUN_0002488c。
// 名称：_FINI_0
// 地址：0x248ec
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (_edata == '\0') {
    __cxa_finalize(DAT_00049628);
    FUN_0002488c();
    _edata = '\x01';
  }
  return;
}
