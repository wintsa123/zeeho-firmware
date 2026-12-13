// 功能：VendorDataControl：保存 VendorDataString。
// 名称：saveVendorDataString
// 地址：0x40530
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* VendorDataControl::saveVendorDataString(char*, int, int) */

undefined4 VendorDataControl::saveVendorDataString(char *param_1,int param_2,int param_3)

{
  SPPlatformControl *pSVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pSVar1 = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
  if (pSVar1 == (SPPlatformControl *)0x0) {
    local_2c = 1;
    uStack_28 = 0x201;
    local_24 = "pfcctrl/platformcontrol.cpp";
    local_20 = "static int VendorDataControl::saveVendorDataString(char*, int, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x201);
    QDebug::operator<<(pQVar2,"get SPPlatformControl instance failed!");
    uVar3 = 0xffffffff;
    QDebug::~QDebug(aQStack_30);
  }
  else {
    uVar3 = (**(code **)(*(int *)pSVar1 + 0x84))(pSVar1,param_1,param_3,param_2);
    spplfctrl::SPPlatformControl::ReleaseInstance(pSVar1);
  }
  return uVar3;
}
