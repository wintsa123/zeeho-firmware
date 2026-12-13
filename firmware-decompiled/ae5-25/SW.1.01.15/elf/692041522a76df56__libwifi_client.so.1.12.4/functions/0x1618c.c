// 功能：功能未能确认；函数体调用了 FUN_0001612c。
// 名称：_FINI_0
// 地址：0x1618c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c188 == '\0') {
    __cxa_finalize(DAT_0002c184);
    FUN_0001612c();
    DAT_0002c188 = '\x01';
  }
  return;
}
