// 功能：ELF 退出清理，0x22080 标记非零时直接返回，否则调用 0x10e1c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10e6c
// 组件：dfbpenmount
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022080 == '\0') {
    FUN_00010e1c();
    DAT_00022080 = '\x01';
  }
  return;
}
