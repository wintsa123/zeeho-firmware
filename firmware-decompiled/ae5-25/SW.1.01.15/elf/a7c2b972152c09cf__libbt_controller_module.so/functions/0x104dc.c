// 功能：功能未能确认；函数体调用了 FUN_0001047c。
// 名称：_FINI_0
// 地址：0x104dc
// 组件：libbt_controller_module.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021030 == '\0') {
    __cxa_finalize(DAT_0002102c);
    FUN_0001047c();
    DAT_00021030 = '\x01';
  }
  return;
}
