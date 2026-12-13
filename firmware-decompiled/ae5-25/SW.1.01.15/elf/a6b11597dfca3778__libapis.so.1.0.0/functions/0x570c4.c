// 功能：WifiControl：读取 SupplicantApAttribute。
// 名称：getSupplicantApAttribute
// 地址：0x570c4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::getSupplicantApAttribute(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string&) */

undefined4 __thiscall
WifiControl::getSupplicantApAttribute
          (WifiControl *this,string *param_1,string *param_2,string *param_3)

{
  undefined4 uVar1;
  WifiControlPrivate *this_00;
  WifiControl *pWStack_20;
  string *psStack_1c;

  this_00 = *(WifiControlPrivate **)(this + 0x7c);
  pWStack_20 = this;
  psStack_1c = param_1;
  AutoPrint::AutoPrint((AutoPrint *)&pWStack_20,"[wificontrol]","getSupplicantApAttribute");
  uVar1 = WifiControlPrivate::getSupplicantApAttribute(this_00,param_1,param_2,param_3);
  AutoPrint::~AutoPrint((AutoPrint *)&pWStack_20);
  return uVar1;
}
