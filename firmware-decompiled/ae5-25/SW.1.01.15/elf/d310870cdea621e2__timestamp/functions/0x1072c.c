// 功能：功能未能确认；函数体调用了 FUN_000106dc。
// 名称：_FINI_0
// 地址：0x1072c
// 组件：timestamp
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021050 == '\0') {
    FUN_000106dc();
    DAT_00021050 = '\x01';
  }
  return;
}
