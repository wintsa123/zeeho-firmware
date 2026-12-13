// 功能：功能未能确认；函数体调用了 FUN_000130a4。
// 名称：_FINI_0
// 地址：0x13104
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00026114 == '\0') {
    __cxa_finalize(DAT_00026110);
    FUN_000130a4();
    DAT_00026114 = '\x01';
  }
  return;
}
