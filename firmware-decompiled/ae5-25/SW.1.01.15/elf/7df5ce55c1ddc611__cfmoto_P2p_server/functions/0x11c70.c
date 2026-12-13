// 功能：功能未能确认；函数体调用了 FUN_00011c20。
// 名称：_FINI_0
// 地址：0x11c70
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00026154 == '\0') {
    FUN_00011c20();
    DAT_00026154 = '\x01';
  }
  return;
}
