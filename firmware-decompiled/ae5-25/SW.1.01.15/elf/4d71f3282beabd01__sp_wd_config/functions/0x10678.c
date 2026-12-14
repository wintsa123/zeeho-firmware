// 功能：ELF 退出清理，0x2102c 标记非零时直接返回，否则调用 0x10628 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10678
// 组件：sp_wd_config
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    FUN_00010628();
    DAT_0002102c = '\x01';
  }
  return;
}
