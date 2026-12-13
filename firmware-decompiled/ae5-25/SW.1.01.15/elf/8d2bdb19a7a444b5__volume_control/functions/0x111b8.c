// 功能：功能未能确认；函数体调用了 FUN_00011168。
// 名称：_FINI_0
// 地址：0x111b8
// 组件：volume_control
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022094 == '\0') {
    FUN_00011168();
    DAT_00022094 = '\x01';
  }
  return;
}
