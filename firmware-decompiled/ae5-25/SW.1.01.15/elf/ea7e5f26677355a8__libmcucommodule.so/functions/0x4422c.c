// 功能：处理 MCUCOMModule 的 SendBleSoundEffectCrcCheckHandle 槽调用。
// 名称：slotSendBleSoundEffectCrcCheckHandle
// 地址：0x4422c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::slotSendBleSoundEffectCrcCheckHandle(int) */

void __thiscall MCUCOMModule::slotSendBleSoundEffectCrcCheckHandle(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x343;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::slotSendBleSoundEffectCrcCheckHandle(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slotSendBleSoundEffectCrcCheckHandle ");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  if (param_1 == 0) {
    local_28 = 0x34b;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::slotSendBleSoundEffectCrcCheckHandle(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"recv ble crc ok");
    QDebug::operator<<(pQVar1,0);
    QDebug::~QDebug(aQStack_30);
  }
  else {
    local_28 = 0x345;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::slotSendBleSoundEffectCrcCheckHandle(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"recv ble crc error,stop update sound effect");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug(aQStack_30);
    this[0x1014d0] = (MCUCOMModule)0x0;
    QTimer::stop();
    MCUCOM_SIGNAL_UPDATE_SOUND_EFFECT(this,2);
    sendBleGattData(this,'\x01');
  }
  return;
}
