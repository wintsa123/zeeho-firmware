// 功能：功能未能确认；可见对 BlueToothModule::btPhoneIsCallProgressing 的调用。
// 名称：api_btPhoneIsCallProgressing
// 地址：0x2f604
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btPhoneIsCallProgressing() */

uint __thiscall Api_BtPhone::api_btPhoneIsCallProgressing(Api_BtPhone *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(this + 0x4d0) != 0) {
    uVar1 = BlueToothModule::btPhoneIsCallProgressing();
  }
  return uVar1 & 1;
}
