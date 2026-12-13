// 功能：功能未能确认；函数体调用了 FUN_000127cc。
// 名称：_FINI_0
// 地址：0x1281c
// 组件：init
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002d510 == '\0') {
    FUN_000127cc();
    DAT_0002d510 = '\x01';
  }
  return;
}
