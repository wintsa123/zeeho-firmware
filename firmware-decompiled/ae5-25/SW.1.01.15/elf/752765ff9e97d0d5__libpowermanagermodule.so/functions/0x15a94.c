// 功能：PowerManagerModule：读取 VehicleOPCConfig。
// 名称：getVehicleOPCConfig
// 地址：0x15a94
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::getVehicleOPCConfig() */

bool PowerManagerModule::getVehicleOPCConfig(void)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_a0 [4];
  undefined4 local_9c;
  undefined4 local_98;
  char *local_94;
  char *local_90;
  char *local_8c;
  char local_88 [128];

  local_88[0] = '\0';
  local_88[1] = '\0';
  local_88[2] = '\0';
  local_88[3] = '\0';
  memset(local_88 + 4,0,0x7c);
  property_get("persist.opc.mode",local_88,&DAT_00016fe0);
  iVar1 = strcmp(local_88,"1");
  local_9c = 1;
  if (iVar1 != 0) {
    local_98 = 0x178;
    local_94 = "powermanagermodule.cpp";
    local_90 = "bool PowerManagerModule::getVehicleOPCConfig()";
    local_8c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
    QDebug::operator<<(pQVar2,"NO OPC Config....");
    QDebug::~QDebug(aQStack_a0);
  }
  else {
    local_98 = 0x175;
    local_94 = "powermanagermodule.cpp";
    local_90 = "bool PowerManagerModule::getVehicleOPCConfig()";
    local_8c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
    QDebug::operator<<(pQVar2,"OPC Config....");
    QDebug::~QDebug(aQStack_a0);
  }
  return iVar1 == 0;
}
