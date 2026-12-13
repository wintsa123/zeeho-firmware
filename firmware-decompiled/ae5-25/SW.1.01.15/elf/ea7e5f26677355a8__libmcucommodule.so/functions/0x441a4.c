// 功能：MCUCOMModule：发送 BleGattData。
// 名称：sendBleGattData
// 地址：0x441a4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::sendBleGattData(unsigned char) */

void __thiscall MCUCOMModule::sendBleGattData(MCUCOMModule *this,uchar param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x351;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::sendBleGattData(uint8_t)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"sendBleGattData ");
  QDebug::operator<<(pQVar1,(uint)param_1);
  QDebug::~QDebug(aQStack_28);
  BlueToothModule::bleGattResponseToAppResult((uchar)*(undefined4 *)(this + 0x101574));
  return;
}
