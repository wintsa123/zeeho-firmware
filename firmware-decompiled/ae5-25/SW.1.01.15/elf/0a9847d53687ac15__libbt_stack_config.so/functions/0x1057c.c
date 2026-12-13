// 功能：功能未能确认；函数体调用了 FUN_0001051c。
// 名称：_FINI_0
// 地址：0x1057c
// 组件：libbt_stack_config.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002104c == '\0') {
    __cxa_finalize(DAT_00021048);
    FUN_0001051c();
    DAT_0002104c = '\x01';
  }
  return;
}
