// 功能：构造 btServicePhoneCbk 对象。
// 名称：btServicePhoneCbk
// 地址：0x37cc0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhoneCbk::btServicePhoneCbk(QObject*) */

btServicePhoneCbk * __thiscall
btServicePhoneCbk::btServicePhoneCbk(btServicePhoneCbk *this,QObject *param_1)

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
  spbt::BTCBK_Phone::BTCBK_Phone((BTCBK_Phone *)(this + 8));
  *(undefined ***)(this + 8) = &PTR__btServicePhoneCbk_00068d74;
  *(undefined ***)this = &PTR_metaObject_00068d38;
  iVar1 = BlueToothModuleImpl::spbluetooth;
  *(int *)(this + 0x14) = BlueToothModuleImpl::spbluetooth;
  if (iVar1 == 0) {
    local_24 = 1;
    uStack_20 = 0x23c;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "btServicePhoneCbk::btServicePhoneCbk(QObject*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar2,"btServicePhoneCbk GetInstance failed!");
    QDebug::~QDebug(aQStack_28);
  }
  *(undefined4 *)(this + 0x18) = BlueToothModuleImpl::btmodule;
  return this;
}
