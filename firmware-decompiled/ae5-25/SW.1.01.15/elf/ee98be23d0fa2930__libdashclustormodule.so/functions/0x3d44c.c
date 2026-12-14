// 功能：按 BLE 匹配标记分发适配：若高四位==1 调用 adapterFrontWheelDevice，若低四位==1 调用 adapterRearWheelDevice。
// 名称：adapterDevice
// 地址：0x3d44c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::adapterDevice(unsigned char) */

void __thiscall BleControl::adapterDevice(BleControl *this,uchar param_1)

{
  QDebug *pQVar1;
  uint uVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x261;
  local_24 = "dashclustor_ble/blecontrol.cpp";
  local_20 = "void BleControl::adapterDevice(uint8_t)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"trigger match: ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(param_1 >> 4));
  uVar2 = param_1 & 0xf;
  QDebug::operator<<(pQVar1,uVar2);
  QDebug::~QDebug(aQStack_30);
  if (param_1 >> 4 == 1) {
    adapterFrontWheelDevice(this);
  }
  else if (uVar2 == 1) {
    adapterRearWheelDevice(this);
  }
  return;
}
