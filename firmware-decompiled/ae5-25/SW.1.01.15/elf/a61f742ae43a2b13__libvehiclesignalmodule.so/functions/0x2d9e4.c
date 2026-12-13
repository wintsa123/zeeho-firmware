// 功能：VehicleSignalModule：转换 StringToHex。
// 名称：convertStringToHex
// 地址：0x2d9e4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::convertStringToHex(char*, char*, int) */

int __thiscall
VehicleSignalModule::convertStringToHex
          (VehicleSignalModule *this,char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  undefined1 local_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  pcVar1 = strtok(param_1,"|");
  __isoc99_sscanf(pcVar1,&DAT_000410dd,local_3c);
  *param_2 = local_3c[0];
  iVar4 = 1;
  while ((pcVar1 = strtok((char *)0x0,"|"), iVar3 = iVar4, pcVar1 != (char *)0x0 &&
         (iVar3 = iVar4 + 1, iVar4 < param_3))) {
    __isoc99_sscanf(pcVar1,&DAT_000410dd,local_3c);
    param_2[iVar4] = local_3c[0];
    iVar4 = iVar3;
  }
  if (param_3 < iVar3) {
    local_34 = 1;
    uStack_30 = 0x156;
    local_2c = "vehiclesignalmodule.cpp";
    local_28 = "int VehicleSignalModule::convertStringToHex(char*, char*, int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x156);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"convertStringToHex error count= ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,", size = ");
    QDebug::operator<<(pQVar2,param_3);
    iVar3 = -0x16;
    QDebug::~QDebug(aQStack_38);
  }
  return iVar3;
}
