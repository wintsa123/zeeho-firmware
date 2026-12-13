// 功能：功能未能确认；可见对 spplfctrl::SPPlatformControl::GetInstance、QMessageLogger::debug 的调用。
// 名称：mcucom_setVehicle_select
// 地址：0x53ef0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_setVehicle_select() */

void __thiscall MCUCOMModule::mcucom_setVehicle_select(MCUCOMModule *this)

{
  int *piVar1;
  int iVar2;
  QDebug *pQVar3;
  uint uVar4;
  uint local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar1 = (int *)spplfctrl::SPPlatformControl::GetInstance();
  local_34 = 0;
  iVar2 = (**(code **)(*piVar1 + 0x74))(piVar1,0x1cf,1,&local_34);
  local_2c = 1;
  uStack_28 = 0x1634;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_setVehicle_select()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1634);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"dataGetResult:");
  QDebug::operator<<(pQVar3,iVar2);
  QDebug::~QDebug(aQStack_30);
  uVar4 = ((byte)this[0x177] & 0x7f) >> 3;
  if (uVar4 == local_34) {
    local_2c = 1;
    uStack_28 = 0x1637;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_setVehicle_select()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1637);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Vendor_Data_Write_Int_return");
    QDebug::operator<<(pQVar3,local_34);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x80))(piVar1,uVar4,0x1cf,1);
    if (iVar2 == 0) {
      local_2c = 1;
      uStack_28 = 0x163d;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_setVehicle_select()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x163d);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Vendor_Data_Write_Int_return");
      QDebug::operator<<(pQVar3,0);
      QDebug::~QDebug(aQStack_30);
    }
    local_2c = 1;
    uStack_28 = 0x163f;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_setVehicle_select()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x163f);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Vendor_Data_Write_Int_return");
    QDebug::operator<<(pQVar3,iVar2);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
