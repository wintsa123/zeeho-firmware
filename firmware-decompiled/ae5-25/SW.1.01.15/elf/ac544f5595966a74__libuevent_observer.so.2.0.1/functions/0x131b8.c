// 功能：功能未能确认；函数体调用了 FUN_00013158。
// 名称：_FINI_0
// 地址：0x131b8
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025130 == '\0') {
    __cxa_finalize(DAT_0002512c);
    FUN_00013158();
    DAT_00025130 = '\x01';
  }
  return;
}
