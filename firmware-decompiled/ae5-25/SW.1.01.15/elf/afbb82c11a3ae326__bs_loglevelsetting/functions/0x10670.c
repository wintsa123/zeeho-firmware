// 功能：功能未能确认；函数体调用了 FUN_00010620。
// 名称：_FINI_0
// 地址：0x10670
// 组件：bs_loglevelsetting
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021038 == '\0') {
    FUN_00010620();
    DAT_00021038 = '\x01';
  }
  return;
}
