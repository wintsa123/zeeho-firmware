// 功能：功能未能确认；函数体调用了 FUN_00016310。
// 名称：_FINI_0
// 地址：0x16370
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a1c0 == '\0') {
    __cxa_finalize(DAT_0002a1bc);
    FUN_00016310();
    DAT_0002a1c0 = '\x01';
  }
  return;
}
