// 功能：功能未能确认；可见对 BlueToothModule::btRemoveBond 的调用。
// 名称：app_btRemoveBond
// 地址：0x2f57c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::app_btRemoveBond(_BTAddr*) */

void Api_BtPhone::app_btRemoveBond(_BTAddr *param_1)

{
  if (*(_BTAddr **)(param_1 + 0x4d0) == (_BTAddr *)0x0) {
    return;
  }
  BlueToothModule::btRemoveBond(*(_BTAddr **)(param_1 + 0x4d0));
  return;
}
