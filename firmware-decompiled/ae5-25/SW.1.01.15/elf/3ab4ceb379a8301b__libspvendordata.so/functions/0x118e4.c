// 功能：功能未能确认；函数体调用了 FUN_00011884。
// 名称：_FINI_0
// 地址：0x118e4
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00027158 == '\0') {
    __cxa_finalize(DAT_0002714c);
    FUN_00011884();
    DAT_00027158 = '\x01';
  }
  return;
}
