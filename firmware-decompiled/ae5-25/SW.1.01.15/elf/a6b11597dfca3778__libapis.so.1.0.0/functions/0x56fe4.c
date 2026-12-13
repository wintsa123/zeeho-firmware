// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、WifiControlPrivate::disable 的调用。
// 名称：disable
// 地址：0x56fe4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::disable(std::__cxx11::string const&) */

undefined4 __thiscall WifiControl::disable(WifiControl *this,string *param_1)

{
  undefined4 uVar1;
  WifiControlPrivate *this_00;
  WifiControl *pWStack_18;
  string *psStack_14;

  this_00 = *(WifiControlPrivate **)(this + 0x7c);
  pWStack_18 = this;
  psStack_14 = param_1;
  AutoPrint::AutoPrint((AutoPrint *)&pWStack_18,"[wificontrol]","disable");
  uVar1 = WifiControlPrivate::disable(this_00,param_1);
  AutoPrint::~AutoPrint((AutoPrint *)&pWStack_18);
  return uVar1;
}
