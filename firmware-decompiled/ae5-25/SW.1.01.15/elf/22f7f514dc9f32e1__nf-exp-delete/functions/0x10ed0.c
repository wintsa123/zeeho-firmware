// 功能：功能未能确认；函数体调用了 FUN_00010e80。
// 名称：_FINI_0
// 地址：0x10ed0
// 组件：nf-exp-delete
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022208 == '\0') {
    FUN_00010e80();
    DAT_00022208 = '\x01';
  }
  return;
}
