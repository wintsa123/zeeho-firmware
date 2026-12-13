// 功能：功能未能确认；函数体调用了 FUN_00011224。
// 名称：_FINI_0
// 地址：0x11274
// 组件：nf-exp-add
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002227c == '\0') {
    FUN_00011224();
    DAT_0002227c = '\x01';
  }
  return;
}
