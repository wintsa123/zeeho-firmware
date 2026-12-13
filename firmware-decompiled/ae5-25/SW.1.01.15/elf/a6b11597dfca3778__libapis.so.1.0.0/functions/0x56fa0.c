// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、WifiControlPrivate::enable 的调用。
// 名称：enable
// 地址：0x56fa0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::enable(std::__cxx11::string const&, WifiControl::WifiType) */

undefined4 __thiscall WifiControl::enable(WifiControl *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 uVar1;
  WifiControlPrivate *pWVar2;
  WifiControl *pWStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  pWVar2 = *(WifiControlPrivate **)(this + 0x7c);
  pWStack_20 = this;
  uStack_1c = param_1;
  uStack_18 = param_3;
  AutoPrint::AutoPrint((AutoPrint *)&pWStack_20,"[wificontrol]","enable");
  uVar1 = WifiControlPrivate::enable(pWVar2,param_1,param_3);
  AutoPrint::~AutoPrint((AutoPrint *)&pWStack_20);
  return uVar1;
}
