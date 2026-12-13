// 功能：功能未能确认；可见对 driver_is_patch_done 的调用。
// 名称：driver_onHciEvtBtVendorMct
// 地址：0x298d8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_onHciEvtBtVendorMct(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = driver_is_patch_done();
  if ((iVar1 == 0) && (iVar1 = FUN_00028ff0(param_1), iVar1 != 0)) {
    FUN_00029200(4,param_1,param_2);
  }
  return;
}
