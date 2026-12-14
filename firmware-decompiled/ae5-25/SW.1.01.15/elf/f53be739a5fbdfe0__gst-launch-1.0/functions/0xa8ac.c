// 功能：ELF 退出清理，0x17954 标记非零时直接返回，否则调用 0xa834 并将该字节置 1。
// 名称：_FINI_0
// 地址：0xa8ac
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00017954 == '\0') {
    FUN_0000a834();
    DAT_00017954 = 1;
    return;
  }
  return;
}
