// 功能：功能未能确认；函数体调用了 FUN_00014684。
// 名称：_FINI_0
// 地址：0x146e4
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028138 == '\0') {
    __cxa_finalize(DAT_00028134);
    FUN_00014684();
    DAT_00028138 = '\x01';
  }
  return;
}
