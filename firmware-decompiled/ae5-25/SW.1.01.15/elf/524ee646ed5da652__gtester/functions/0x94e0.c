// 功能：ELF 退出清理，0x1523c 标记非零时直接返回，否则调用 0x9468 并将该字节置 1。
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
