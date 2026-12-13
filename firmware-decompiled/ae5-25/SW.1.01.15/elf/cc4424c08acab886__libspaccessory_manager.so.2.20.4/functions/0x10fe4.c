// 功能：功能未能确认；函数体调用了 FUN_00010f84。
// 名称：_FINI_0
// 地址：0x10fe4
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022078 == '\0') {
    __cxa_finalize(DAT_00022074);
    FUN_00010f84();
    DAT_00022078 = '\x01';
  }
  return;
}
