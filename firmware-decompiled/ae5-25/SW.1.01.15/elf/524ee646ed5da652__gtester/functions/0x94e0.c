// 功能：功能未能确认；函数体调用了 FUN_00009468。
// 名称：_FINI_0
// 地址：0x94e0
// 组件：gtester
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    FUN_00009468();
    __bss_start__ = 1;
    return;
  }
  return;
}
