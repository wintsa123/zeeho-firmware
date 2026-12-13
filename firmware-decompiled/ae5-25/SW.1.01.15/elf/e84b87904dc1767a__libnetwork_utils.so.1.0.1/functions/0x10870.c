// 功能：功能未能确认；函数体调用了 FUN_00010810。
// 名称：_FINI_0
// 地址：0x10870
// 组件：libnetwork_utils.so.1.0.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022074 == '\0') {
    __cxa_finalize(DAT_00022070);
    FUN_00010810();
    DAT_00022074 = '\x01';
  }
  return;
}
