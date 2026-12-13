// 功能：功能未能确认；函数体调用了 FUN_00010954。
// 名称：_FINI_0
// 地址：0x109b4
// 组件：libidirectfbimageprovider_dfiff.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022084 == '\0') {
    __cxa_finalize(PTR_LOOP_00022068);
    FUN_00010954();
    DAT_00022084 = '\x01';
  }
  return;
}
