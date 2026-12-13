// 功能：功能未能确认；函数体调用了 FUN_00029bd8。
// 名称：_FINI_0
// 地址：0x29c38
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005250c == '\0') {
    __cxa_finalize(DAT_00052508);
    FUN_00029bd8();
    DAT_0005250c = '\x01';
  }
  return;
}
