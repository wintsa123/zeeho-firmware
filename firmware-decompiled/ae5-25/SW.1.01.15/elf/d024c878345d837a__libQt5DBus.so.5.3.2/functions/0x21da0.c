// 功能：功能未能确认；函数体调用了 FUN_00021d40。
// 名称：_FINI_0
// 地址：0x21da0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00058fe0 == '\0') {
    __cxa_finalize(DAT_00058fcc);
    FUN_00021d40();
    DAT_00058fe0 = '\x01';
  }
  return;
}
