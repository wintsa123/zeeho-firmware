// 功能：STA 扫描接口：仅当接口状态为 4（STA 模式）时把 ifname 转交给 STA 后端对象的虚表 +0x10 扫描方法，否则返回 -1。
// 名称：staScan
// 地址：0x54b90
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::staScan(std::__cxx11::string const&) */

undefined4 __thiscall WifiControlPrivate::staScan(WifiControlPrivate *this,string *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  WifiControl *this_00;
  QDebug aQStack_38 [4];
  AutoPrint aAStack_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  this_00 = *(WifiControl **)(this + 0x1c);
  AutoPrint::AutoPrint(aAStack_34,"[wificontrolP]","staScan");
  iVar1 = WifiControl::getWifiState(this_00,param_1);
  local_2c = 1;
  uStack_28 = 0x484;
  local_24 = "wifictrl/wificontrol_p.cpp";
  local_20 = "WifiControl::WifiStatus WifiControlPrivate::staScan(const string&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"staScan");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," type:");
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_38);
  if (iVar1 == 4) {
    uVar3 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 4) + 0x10))
                      ((int *)(*(int *)(this + 0x30) + 4),param_1);
  }
  else {
    uVar3 = 0xffffffff;
  }
  AutoPrint::~AutoPrint(aAStack_34);
  return uVar3;
}
