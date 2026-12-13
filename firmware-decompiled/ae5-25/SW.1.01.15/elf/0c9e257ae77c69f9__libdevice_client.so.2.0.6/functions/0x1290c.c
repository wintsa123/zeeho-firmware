// 功能：功能未能确认；函数体调用了 FUN_000128ac。
// 名称：_FINI_0
// 地址：0x1290c
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240f0 == '\0') {
    __cxa_finalize(DAT_000240ec);
    FUN_000128ac();
    DAT_000240f0 = '\x01';
  }
  return;
}
