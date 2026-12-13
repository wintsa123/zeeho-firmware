// 功能：功能未能确认；函数体调用了 FUN_00011f7c。
// 名称：_FINI_0
// 地址：0x11fcc
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025108 == '\0') {
    FUN_00011f7c();
    DAT_00025108 = '\x01';
  }
  return;
}
