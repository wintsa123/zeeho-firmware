// 功能：功能未能确认；函数体调用了 FUN_00011df8。
// 名称：_FINI_0
// 地址：0x11e48
// 组件：haveged
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024244 == '\0') {
    FUN_00011df8();
    DAT_00024244 = '\x01';
  }
  return;
}
