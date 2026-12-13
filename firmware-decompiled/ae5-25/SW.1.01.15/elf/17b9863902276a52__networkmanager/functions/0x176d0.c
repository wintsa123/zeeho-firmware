// 功能：功能未能确认；函数体调用了 FUN_00017680。
// 名称：_FINI_0
// 地址：0x176d0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003f4ac == '\0') {
    FUN_00017680();
    DAT_0003f4ac = '\x01';
  }
  return;
}
