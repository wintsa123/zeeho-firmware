// 功能：ELF 退出清理，0x3f4ac 标记非零时直接返回，否则调用 0x17680 并将该字节置 1。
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
