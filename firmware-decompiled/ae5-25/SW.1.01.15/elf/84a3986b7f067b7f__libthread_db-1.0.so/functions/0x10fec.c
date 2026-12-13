// 功能：功能未能确认；函数体调用了 FUN_00010f8c。
// 名称：_FINI_0
// 地址：0x10fec
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025184 == '\0') {
    __cxa_finalize(DAT_00025068);
    FUN_00010f8c();
    DAT_00025184 = '\x01';
  }
  return;
}
