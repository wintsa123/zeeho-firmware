// 功能：功能未能确认；函数体调用了 FUN_00010984。
// 名称：_FINI_0
// 地址：0x109e4
// 组件：libidirectfbimageprovider_pnm.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022088 == '\0') {
    __cxa_finalize(PTR_LOOP_0002206c);
    FUN_00010984();
    DAT_00022088 = '\x01';
  }
  return;
}
