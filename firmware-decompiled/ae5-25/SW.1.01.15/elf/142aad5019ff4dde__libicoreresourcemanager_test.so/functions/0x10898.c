// 功能：功能未能确认；函数体调用了 FUN_00010838。
// 名称：_FINI_0
// 地址：0x10898
// 组件：libicoreresourcemanager_test.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022070 == '\0') {
    __cxa_finalize(PTR_LOOP_00022054);
    FUN_00010838();
    DAT_00022070 = '\x01';
  }
  return;
}
