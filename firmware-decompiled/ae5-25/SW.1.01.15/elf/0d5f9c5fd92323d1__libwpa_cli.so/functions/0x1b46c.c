// 功能：功能未能确认；可见对 eloop_register_signal 的调用。
// 名称：eloop_register_signal_terminate
// 地址：0x1b46c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_register_signal_terminate
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = eloop_register_signal(2,param_1,param_2);
  if (iVar1 == 0) {
    eloop_register_signal(0xf,param_1,param_2,param_4);
    return;
  }
  return;
}
