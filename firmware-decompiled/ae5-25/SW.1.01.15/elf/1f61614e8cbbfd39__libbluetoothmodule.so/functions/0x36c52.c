// 功能：btServicePhoneCbk：发送 BtCallStatesChange。
// 名称：sendBtCallStatesChange
// 地址：0x36c52
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhoneCbk::sendBtCallStatesChange(spbt::_BTAddr*, int) */

void __thiscall
btServicePhoneCbk::sendBtCallStatesChange(btServicePhoneCbk *this,_BTAddr *param_1,int param_2)

{
  BlueToothModule *this_00;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  btServicePhoneCbk *local_28;
  _BTAddr *local_24;

  local_28 = this;
  local_24 = param_1;
  switch(param_2) {
  case 0x1001:
    this_00 = *(BlueToothModule **)(this + 0x18);
    *(undefined4 *)(this_00 + 0xb4) = 0;
    *(undefined4 *)(this_00 + 0xb8) = 0x502;
    iVar1 = BlueToothModule::btPhoneIsMicMute(this_00);
    if (iVar1 != 0) {
      BlueToothModule::btPhoneMuteMic(*(BlueToothModule **)(this + 0x18),false);
    }
    uVar2 = 0x101;
    break;
  case 0x1002:
    uVar2 = 0x102;
    *(undefined4 *)(*(int *)(this + 0x18) + 0xb4) = 1;
    break;
  case 0x1003:
    uVar2 = 0x103;
    *(undefined4 *)(*(int *)(this + 0x18) + 0xb4) = 2;
    break;
  case 0x1004:
    uVar2 = 0x104;
    *(undefined4 *)(*(int *)(this + 0x18) + 0xb4) = 3;
    break;
  case 0x1005:
    uVar2 = 0x105;
    break;
  case 0x1006:
    uVar2 = 0x106;
    break;
  default:
    uVar2 = 0x100;
    break;
  case 0x1008:
    uVar2 = 0x107;
    break;
  case 0x1009:
    uVar2 = 0x108;
  }
  QByteArray::QByteArray((QByteArray *)&local_28,(char *)param_1,6);
  uVar3 = *(undefined4 *)(this + 0x18);
  local_24 = (_BTAddr *)local_28;
  QtPrivate::RefCount::ref((RefCount *)local_28);
  BlueToothModule::btCallStatesChange(uVar3,(QByteArray *)&local_24,uVar2);
  QByteArray::~QByteArray((QByteArray *)&local_24);
  if (param_2 == 0x1001) {
    BlueToothModule::releasePhoneSource(*(BlueToothModule **)(this + 0x18));
  }
  else if (param_2 - 0x1002U < 3) {
    BlueToothModule::callChangeCheckCPCallState(*(BlueToothModule **)(this + 0x18));
    BlueToothModule::getPhoneSource(*(BlueToothModule **)(this + 0x18));
  }
  QByteArray::~QByteArray((QByteArray *)&local_28);
  return;
}
