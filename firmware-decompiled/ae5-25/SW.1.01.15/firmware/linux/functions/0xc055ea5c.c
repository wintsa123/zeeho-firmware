// 功能：功能未能确认；可见对 console_lock、con_do_clear_unimap 的调用。
// 名称：con_clear_unimap
// 地址：0xc055ea5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_clear_unimap(undefined4 param_1)

{
  undefined4 uVar1;

  console_lock();
  uVar1 = con_do_clear_unimap(param_1);
  console_unlock();
  return uVar1;
}
