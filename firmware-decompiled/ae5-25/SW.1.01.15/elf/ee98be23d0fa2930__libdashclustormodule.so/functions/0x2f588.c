// 功能：功能未能确认；可见对 BlueToothModule::IsBtServiceEable、BlueToothModule::btRemoveBond 的调用。
// 名称：api_btphone_RemoveBond
// 地址：0x2f588
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_RemoveBond(_BTAddr*) */

undefined4 Api_BtPhone::api_btphone_RemoveBond(_BTAddr *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x4d0) == 0) || (iVar2 = BlueToothModule::IsBtServiceEable(), iVar2 == 0))
  {
    return 1;
  }
  uVar1 = BlueToothModule::btRemoveBond(*(_BTAddr **)(param_1 + 0x4d0));
  return uVar1;
}
