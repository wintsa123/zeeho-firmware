// 功能：功能未能确认；函数体调用了 FUN_000156a4。
// 名称：_FINI_0
// 地址：0x15704
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002b158 == '\0') {
    __cxa_finalize(DAT_0002b154);
    FUN_000156a4();
    DAT_0002b158 = '\x01';
  }
  return;
}
