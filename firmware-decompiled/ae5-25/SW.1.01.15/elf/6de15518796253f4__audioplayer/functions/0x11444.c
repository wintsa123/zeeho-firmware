// 功能：功能未能确认；函数体调用了 FUN_000113f4。
// 名称：_FINI_0
// 地址：0x11444
// 组件：audioplayer
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230f0 == '\0') {
    FUN_000113f4();
    DAT_000230f0 = '\x01';
  }
  return;
}
