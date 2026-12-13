// 功能：构造 btServiceaAudioCbk 对象。
// 名称：btServiceaAudioCbk
// 地址：0x3752c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceaAudioCbk::btServiceaAudioCbk(QObject*) */

btServiceaAudioCbk * __thiscall
btServiceaAudioCbk::btServiceaAudioCbk(btServiceaAudioCbk *this,QObject *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QObject::QObject((QObject *)this,param_1);
  spbt::BTCBK_Audio::BTCBK_Audio((BTCBK_Audio *)(this + 8));
  *(undefined ***)(this + 8) = &PTR__btServiceaAudioCbk_00068e14;
  *(undefined ***)this = &PTR_metaObject_00068dd8;
  iVar1 = BlueToothModuleImpl::spbluetooth;
  *(int *)(this + 0x14) = BlueToothModuleImpl::spbluetooth;
  if (iVar1 == 0) {
    local_24 = 1;
    uStack_20 = 0x168;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "btServiceaAudioCbk::btServiceaAudioCbk(QObject*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar2,"bluetooth GetInstance failed!");
    QDebug::~QDebug(aQStack_28);
  }
  *(undefined4 *)(this + 0x18) = BlueToothModuleImpl::btmodule;
  return this;
}
