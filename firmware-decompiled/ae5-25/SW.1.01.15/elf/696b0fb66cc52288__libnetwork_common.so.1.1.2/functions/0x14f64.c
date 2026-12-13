// 功能：功能未能确认；函数体调用了 FUN_00014f04。
// 名称：_FINI_0
// 地址：0x14f64
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028158 == '\0') {
    __cxa_finalize(DAT_00028154);
    FUN_00014f04();
    DAT_00028158 = '\x01';
  }
  return;
}
