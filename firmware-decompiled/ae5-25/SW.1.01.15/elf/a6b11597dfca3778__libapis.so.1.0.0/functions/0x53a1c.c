// 功能：启用指定 Wi-Fi 接口到目标模式：若当前模式相同则仅记录 already in mode；否则在当前后端网络设备列表中查找该接口，找到且 accName 非空时调用 enableWifiState，未找到或 accName 为空则先“wifi”模式启动并暂存接口名与目标类型待后续恢复。
// 名称：enable
// 地址：0x53a1c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::enable(std::__cxx11::string const&, WifiControl::WifiType) */

undefined4 __thiscall
WifiControlPrivate::enable(WifiControlPrivate *this,string *param_1,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  WifiControl *this_00;
  int iVar7;
  char **ppcVar8;
  QDebug aQStack_78 [4];
  AutoPrint aAStack_74 [8];
  undefined4 local_6c;
  undefined4 uStack_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  undefined4 local_54;
  char local_50 [16];
  char **local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  this_00 = *(WifiControl **)(this + 0x1c);
  AutoPrint::AutoPrint(aAStack_74,"[wificontrolP]","enable");
  local_40 = (char **)0x1;
  local_3c = 0x2b3;
  local_38 = "wifictrl/wificontrol_p.cpp";
  local_34 =
  "WifiControl::WifiStatus WifiControlPrivate::enable(const string&, WifiControl::WifiType)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"enable ifname:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," type:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," accName:");
  QDebug::operator<<(pQVar1,(QByteArray *)(this + 0x50));
  QDebug::~QDebug((QDebug *)&local_58);
  iVar2 = WifiControl::getWifiState(this_00,param_1);
  if (param_3 == iVar2) {
    local_40 = (char **)0x1;
    local_3c = 0x2b6;
    local_38 = "wifictrl/wificontrol_p.cpp";
    local_34 =
    "WifiControl::WifiStatus WifiControlPrivate::enable(const string&, WifiControl::WifiType)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"enable already in mode :");
    QDebug::operator<<(pQVar1,param_3);
    QDebug::~QDebug((QDebug *)&local_58);
  }
  else {
    iVar2 = (**(code **)(**(int **)(this + 0x24) + 0x24))();
    if (0 < iVar2) {
      iVar7 = 0;
      local_58 = local_50;
      local_40 = &local_38;
      local_3c = 0;
      local_54 = 0;
      local_50[0] = '\0';
      local_38 = (char *)((uint)local_38 & 0xffffff00);
      do {
        iVar3 = (**(code **)(**(int **)(this + 0x24) + 0x28))
                          (*(int **)(this + 0x24),iVar7,(QDebug *)&local_58,&local_40);
        if ((-1 < iVar3) && (iVar4 = std::operator==((string *)&local_58,param_1), iVar4 != 0)) {
          ppcVar8 = (char **)0x1;
          goto LAB_00053bfc;
        }
        local_6c = 1;
        uStack_68 = 0x2c5;
        local_64 = "wifictrl/wificontrol_p.cpp";
        local_60 =
        "WifiControl::WifiStatus WifiControlPrivate::enable(const string&, WifiControl::WifiType)";
        local_5c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_78,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"netdevice index:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar7);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," name:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_58);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," ret:");
        QDebug::operator<<(pQVar1,iVar3);
        iVar7 = iVar7 + 1;
        QDebug::~QDebug(aQStack_78);
      } while (iVar2 != iVar7);
      ppcVar8 = (char **)0xffffffff;
LAB_00053bfc:
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      if (ppcVar8 == (char **)0x1) {
        if (*(int *)(*(int *)(this + 0x50) + 4) == 0) {
          local_3c = 0x2d3;
          local_38 = "wifictrl/wificontrol_p.cpp";
          local_34 =
          "WifiControl::WifiStatus WifiControlPrivate::enable(const string&, WifiControl::WifiType)"
          ;
          local_30 = "default";
          local_40 = ppcVar8;
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
          pQVar1 = (QDebug *)
                   QDebug::operator<<(pQVar1,"enable net:mAccessoryName is empty,pending to enable:"
                                     );
          QDebug::operator<<(pQVar1,*(char **)param_1);
          QDebug::~QDebug((QDebug *)&local_58);
          std::__cxx11::string::_M_assign((string *)(this + 0x34));
          *(int *)(this + 0x4c) = param_3;
        }
        else {
          enableWifiState(this,param_1,param_3);
        }
        goto LAB_00053b00;
      }
    }
    local_40 = (char **)0x1;
    local_3c = 0x2cd;
    local_38 = "wifictrl/wificontrol_p.cpp";
    local_34 =
    "WifiControl::WifiStatus WifiControlPrivate::enable(const string&, WifiControl::WifiType)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"enable net:wifi first,pending to enable:");
    QDebug::operator<<(pQVar1,*(char **)param_1);
    QDebug::~QDebug((QDebug *)&local_58);
    std::__cxx11::string::_M_assign((string *)(this + 0x34));
    *(int *)(this + 0x4c) = param_3;
    (**(code **)(**(int **)(this + 0x24) + 0x14))();
    piVar5 = *(int **)(this + 0x24);
    pcVar6 = *(code **)(*piVar5 + 0x1c);
    FUN_000510b4(&local_40,"wifi");
    (*pcVar6)(piVar5,&local_40);
    std::__cxx11::string::_M_dispose();
  }
LAB_00053b00:
  AutoPrint::~AutoPrint(aAStack_74);
  return 0;
}
