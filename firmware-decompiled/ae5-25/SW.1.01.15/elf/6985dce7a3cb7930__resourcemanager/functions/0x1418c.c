// 功能：功能未能确认；函数体调用了 FUN_0001413c。
// 名称：_FINI_0
// 地址：0x1418c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000404c8 == '\0') {
    FUN_0001413c();
    DAT_000404c8 = '\x01';
  }
  return;
}
