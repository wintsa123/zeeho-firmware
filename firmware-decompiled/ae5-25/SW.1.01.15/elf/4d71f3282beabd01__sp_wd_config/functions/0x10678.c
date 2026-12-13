// 功能：功能未能确认；函数体调用了 FUN_00010628。
// 名称：_FINI_0
// 地址：0x10678
// 组件：sp_wd_config
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    FUN_00010628();
    DAT_0002102c = '\x01';
  }
  return;
}
