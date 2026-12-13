// 功能：功能未能确认；可见对 AudioControl::getInstance、QMessageLogger::debug 的调用。
// 名称：btPhoneMuteMic
// 地址：0x2f8b0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneMuteMic(bool) */

undefined4 __thiscall BlueToothModule::btPhoneMuteMic(BlueToothModule *this,bool param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = AudioControl::getInstance();
  if (iVar1 == 0) {
    local_24 = 1;
    uStack_20 = 0x5f7;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "BtModuleResult BlueToothModule::btPhoneMuteMic(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bluetoothmodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5f7);
    QDebug::operator<<(pQVar2,"audioCtrl is null");
    QDebug::~QDebug(aQStack_28);
    uVar3 = 1;
  }
  else {
    BlueToothModuleImpl::BTPhoneIMPL_muteMic(*(BlueToothModuleImpl **)(this + 0x5c),param_1);
    if (param_1) {
      AudioControl::getInputgain(iVar1,5,&DAT_00069dbc,&DAT_00069dc0);
      uVar3 = 0xc1c80000;
      uVar4 = 0xc1c80000;
    }
    else {
      uVar3 = DAT_00069dbc;
      uVar4 = DAT_00069dc0;
    }
    AudioControl::setInputgain(uVar3,uVar4,iVar1,5);
    uVar3 = 0;
  }
  return uVar3;
}
