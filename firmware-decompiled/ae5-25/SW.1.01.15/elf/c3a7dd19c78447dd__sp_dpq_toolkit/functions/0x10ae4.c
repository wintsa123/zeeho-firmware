// 功能：功能未能确认；函数体调用了 FUN_00010a94。
// 名称：_FINI_0
// 地址：0x10ae4
// 组件：sp_dpq_toolkit
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022068 == '\0') {
    FUN_00010a94();
    DAT_00022068 = '\x01';
  }
  return;
}
