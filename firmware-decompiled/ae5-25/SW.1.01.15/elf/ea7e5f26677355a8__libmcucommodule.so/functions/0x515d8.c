// 功能：功能未能确认；可见对 SBORROW4、QMessageLogger::debug 的调用。
// 名称：mcucom_ble_tire_warn
// 地址：0x515d8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ble_tire_warn(int, int, int, int) */

void __thiscall
MCUCOMModule::mcucom_ble_tire_warn
          (MCUCOMModule *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x101538) == 0) {
    return;
  }
  if (param_4 == 1) {
    iVar3 = 7;
  }
  else {
    iVar3 = 0;
  }
  if ((0x4b < param_3) && (param_3 != 0xff)) {
    iVar3 = 4;
  }
  if (param_1 == 1) {
    bVar5 = SBORROW4(param_2,0x8b);
    iVar1 = param_2 + -0x8b;
    bVar4 = param_2 == 0x8b;
  }
  else {
    if (param_1 != 4) goto LAB_0005160e;
    bVar5 = SBORROW4(param_2,0x9f);
    iVar1 = param_2 + -0x9f;
    bVar4 = param_2 == 0x9f;
  }
  if ((bVar4 || iVar1 < 0 != bVar5) && (-1 < param_2)) {
    iVar3 = 2;
  }
LAB_0005160e:
  local_2c = 1;
  uStack_28 = 0x130d;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_ble_tire_warn(int, int, int, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x130d);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ble_tire_warn:");
  QDebug::operator<<(pQVar2,iVar3);
  QDebug::~QDebug(aQStack_30);
  CfcpControl::setIntVehiclePropValue(*(int *)(this + 0x101538),0x27410028,param_1);
  return;
}
