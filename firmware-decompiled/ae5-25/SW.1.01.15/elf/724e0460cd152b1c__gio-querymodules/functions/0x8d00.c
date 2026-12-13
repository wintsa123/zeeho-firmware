// 功能：功能未能确认；函数体调用了 FUN_00008c88。
// 名称：_FINI_0
// 地址：0x8d00
// 组件：gio-querymodules
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    FUN_00008c88();
    __bss_start__ = 1;
    return;
  }
  return;
}
