// 功能：功能未能确认；函数体调用了 FUN_00012474。
// 名称：_FINI_0
// 地址：0x124c4
// 组件：nw_control
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000250e0 == '\0') {
    FUN_00012474();
    DAT_000250e0 = '\x01';
  }
  return;
}
