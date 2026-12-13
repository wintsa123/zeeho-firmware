// 功能：功能未能确认；函数体调用了 FUN_00015bac。
// 名称：_FINI_0
// 地址：0x15c0c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029144 == '\0') {
    __cxa_finalize(DAT_00029140);
    FUN_00015bac();
    DAT_00029144 = '\x01';
  }
  return;
}
