// 功能：功能未能确认；函数体调用了 FUN_0001286c。
// 名称：_FINI_0
// 地址：0x128cc
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240f0 == '\0') {
    __cxa_finalize(DAT_000240ec);
    FUN_0001286c();
    DAT_000240f0 = '\x01';
  }
  return;
}
