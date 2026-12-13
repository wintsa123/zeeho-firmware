// 功能：功能未能确认；函数体调用了 FUN_00010e88。
// 名称：_FINI_0
// 地址：0x10ed8
// 组件：nf-ct-list
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000221b8 == '\0') {
    FUN_00010e88();
    DAT_000221b8 = '\x01';
  }
  return;
}
