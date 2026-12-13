// 功能：功能未能确认；函数体调用了 FUN_00011160。
// 名称：_FINI_0
// 地址：0x111c0
// 组件：libQt5PrintSupport.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a090 == '\0') {
    __cxa_finalize(DAT_0002a08c);
    FUN_00011160();
    DAT_0002a090 = '\x01';
  }
  return;
}
