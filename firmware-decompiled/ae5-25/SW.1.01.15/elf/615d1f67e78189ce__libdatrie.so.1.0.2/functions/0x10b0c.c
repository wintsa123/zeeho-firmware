// 功能：功能未能确认；函数体调用了 FUN_00010aac。
// 名称：_FINI_0
// 地址：0x10b0c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023070 == '\0') {
    __cxa_finalize(DAT_0002306c);
    FUN_00010aac();
    DAT_00023070 = '\x01';
  }
  return;
}
