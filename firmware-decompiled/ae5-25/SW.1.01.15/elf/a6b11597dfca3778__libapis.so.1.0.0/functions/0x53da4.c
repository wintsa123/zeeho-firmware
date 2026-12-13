// 功能：WifiControlPrivate：设置 WifiApAttribute。
// 名称：setWifiApAttribute
// 地址：0x53da4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::setWifiApAttribute(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined4 __thiscall
WifiControlPrivate::setWifiApAttribute
          (WifiControlPrivate *this,string *param_1,string *param_2,string *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  QDebug *pQVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  code *pcVar8;
  QDebug aQStack_5c [4];
  AutoPrint aAStack_58 [8];
  string asStack_50 [24];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  AutoPrint::AutoPrint(aAStack_58,"[wificontrolP]","setWifiApAttribute");
  FUN_000510b4(asStack_50,&DAT_0006432d);
  iVar1 = std::__cxx11::string::compare((char *)param_2);
  if (iVar1 == 0) {
    iVar1 = atoi(*(char **)param_3);
    if (iVar1 < 0x24) {
      if (0xc < iVar1 - 1U) {
        local_38 = 1;
        uStack_34 = 0x318;
        local_30 = "wifictrl/wificontrol_p.cpp";
        local_2c =
        "WifiControl::WifiStatus WifiControlPrivate::setWifiApAttribute(const string&, const string&, const string&)"
        ;
        local_28 = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[wificontrolP]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x318);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"unsuport channle:");
        QDebug::operator<<(pQVar4,*(char **)param_3);
        uVar6 = 0xffffffff;
        QDebug::~QDebug(aQStack_5c);
        goto LAB_00053e66;
      }
      pcVar5 = "g";
    }
    else {
      pcVar5 = "a";
    }
    std::__cxx11::string::operator=(asStack_50,pcVar5);
  }
  uVar2 = (**(code **)(**(int **)(this + 0x30) + 0xc))(*(int **)(this + 0x30),param_2,param_3);
  iVar1 = std::__cxx11::string::compare((char *)param_2);
  if (iVar1 == 0) {
    piVar7 = *(int **)(this + 0x30);
    pcVar8 = *(code **)(*piVar7 + 0xc);
    FUN_000510b4(&local_38,"hw_mode");
    uVar3 = (*pcVar8)(piVar7,&local_38,asStack_50);
    uVar2 = uVar2 | uVar3;
    std::__cxx11::string::_M_dispose();
  }
  if (uVar2 == 0xffffffff) {
    local_38 = 1;
    uStack_34 = 0x322;
    local_30 = "wifictrl/wificontrol_p.cpp";
    local_2c =
    "WifiControl::WifiStatus WifiControlPrivate::setWifiApAttribute(const string&, const string&, const string&)"
    ;
    local_28 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[wificontrolP]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"set wifi ap attribute:");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,*(char **)param_2);
    QDebug::operator<<(pQVar4,"fail");
    QDebug::~QDebug(aQStack_5c);
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = 0;
  }
LAB_00053e66:
  std::__cxx11::string::_M_dispose();
  AutoPrint::~AutoPrint(aAStack_58);
  return uVar6;
}
