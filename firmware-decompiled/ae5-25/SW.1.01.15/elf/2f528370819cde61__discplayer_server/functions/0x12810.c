// 功能：功能未能确认；函数体调用了 FUN_000127c0。
// 名称：_FINI_0
// 地址：0x12810
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024128 == '\0') {
    FUN_000127c0();
    DAT_00024128 = '\x01';
  }
  return;
}
