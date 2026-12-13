// 功能：WifiControlPrivate：初始化 WifiState。
// 名称：initWifiState
// 地址：0x5243c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::initWifiState() */

void __thiscall WifiControlPrivate::initWifiState(WifiControlPrivate *this)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  WifiControl *pWVar8;
  char *pcVar9;
  char *pcVar10;
  QDebug aQStack_70 [4];
  undefined4 local_6c;
  undefined4 uStack_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  undefined4 local_54;
  char local_50 [16];
  char **local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  pWVar8 = *(WifiControl **)(this + 0x1c);
  FUN_000510b4((string *)&local_40,&DAT_00063625);
  iVar1 = spnetwork::SPNetworkManager::create((string *)&local_40);
  std::__cxx11::string::_M_dispose();
  *(int *)(this + 0x24) = iVar1;
  if (iVar1 == 0) {
    local_40 = (char **)0x1;
    uStack_3c = 0xef;
    local_38 = "wifictrl/wificontrol_p.cpp";
    local_34 = "void WifiControlPrivate::initWifiState()";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xef);
    QDebug::operator<<(pQVar2,"SPNetworkManager GetInstance fail!!!");
    QDebug::~QDebug((QDebug *)&local_58);
  }
  else {
    piVar3 = (int *)network_pps::NetEventSubscriber::self();
    (**(code **)(*piVar3 + 0x20))(piVar3,this + 8);
    puVar4 = (undefined4 *)network_pps::NetEventSubscriber::self();
    (**(code **)*puVar4)();
    (**(code **)(**(int **)(this + 0x24) + 0xc))(*(int **)(this + 0x24),this + 0xc);
    (**(code **)(**(int **)(this + 0x30) + 0x24))(*(int **)(this + 0x30),this + 0x18);
    (**(code **)(**(int **)(this + 0x30) + 0x2c))(*(int **)(this + 0x30),this + 0x10);
    (**(code **)(**(int **)(this + 0x30) + 0x34))(*(int **)(this + 0x30),this + 0x14);
    FUN_000510b4((string *)&local_40,"wlan0");
    WifiControl::setWifiState(pWVar8,(string *)&local_40,0xffffffff);
    std::__cxx11::string::_M_dispose();
    iVar1 = (**(code **)(**(int **)(this + 0x24) + 0x24))();
    if (0 < iVar1) {
      iVar7 = 0;
      local_58 = local_50;
      local_40 = &local_38;
      uStack_3c = 0;
      local_54 = 0;
      pcVar9 = "wifictrl/wificontrol_p.cpp";
      local_50[0] = '\0';
      local_38 = (char *)((uint)local_38 & 0xffffff00);
      pcVar10 = "void WifiControlPrivate::initWifiState()";
      do {
        iVar5 = (**(code **)(**(int **)(this + 0x24) + 0x28))
                          (*(int **)(this + 0x24),iVar7,&local_58,(string *)&local_40,pcVar9,pcVar10
                          );
        if (iVar5 < 0) {
          local_6c = 1;
          uStack_68 = 0xea;
          local_5c = "default";
          local_64 = pcVar9;
          local_60 = pcVar10;
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xea);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get ifname:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_58);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," deviceInfo error:");
          QDebug::operator<<(pQVar2,iVar5);
          QDebug::~QDebug(aQStack_70);
        }
        else {
          uVar6 = getServiceState((string *)this);
          WifiControl::setWifiState(pWVar8,&local_58,uVar6);
          uVar6 = getServiceState((string *)this);
          WifiControl::getWifiMacAddr(pWVar8,(string *)&local_40,uVar6);
        }
        iVar7 = iVar7 + 1;
      } while (iVar1 != iVar7);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
  }
  return;
}
