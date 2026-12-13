// 功能：功能未能确认；函数体调用了 FUN_000104e0。
// 名称：_FINI_0
// 地址：0x10530
// 组件：setprop
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021034 == '\0') {
    FUN_000104e0();
    DAT_00021034 = '\x01';
  }
  return;
}
