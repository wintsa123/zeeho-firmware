// 功能：功能未能确认；函数体调用了 FUN_00010dac。
// 名称：_FINI_0
// 地址：0x10dfc
// 组件：nf-exp-list
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000221b0 == '\0') {
    FUN_00010dac();
    DAT_000221b0 = '\x01';
  }
  return;
}
