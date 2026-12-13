// 功能：功能未能确认；函数体调用了 FUN_00010da8。
// 名称：_FINI_0
// 地址：0x10df8
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230d8 == '\0') {
    FUN_00010da8();
    DAT_000230d8 = '\x01';
  }
  return;
}
