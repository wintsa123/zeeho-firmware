// 功能：功能未能确认；函数体调用了 FUN_00010ba8。
// 名称：_FINI_0
// 地址：0x10bf8
// 组件：rdjpgcom
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022068 == '\0') {
    FUN_00010ba8();
    DAT_00022068 = '\x01';
  }
  return;
}
