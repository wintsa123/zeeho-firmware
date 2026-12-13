// 功能：功能未能确认；可见对 misc_deregister、kfree 的调用。
// 名称：accessory_function_cleanup
// 地址：0xc05dec2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void accessory_function_cleanup(void)

{
  misc_deregister(&DAT_c082ac40);
  kfree(_DAT_c084a940);
  _DAT_c084a940 = 0;
  return;
}
