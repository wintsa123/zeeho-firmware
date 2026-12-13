// 功能：构造 btServicePhonebookCbk 对象。
// 名称：btServicePhonebookCbk
// 地址：0x384bc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhonebookCbk::btServicePhonebookCbk(QObject*) */

btServicePhonebookCbk * __thiscall
btServicePhonebookCbk::btServicePhonebookCbk(btServicePhonebookCbk *this,QObject *param_1)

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
  spbt::BTCBK_Phonebook::BTCBK_Phonebook((BTCBK_Phonebook *)(this + 8));
  *(undefined ***)(this + 8) = &PTR__btServicePhonebookCbk_00068eb4;
  *(undefined ***)this = &PTR_metaObject_00068e78;
  iVar1 = BlueToothModuleImpl::spbluetooth;
  *(int *)(this + 0x14) = BlueToothModuleImpl::spbluetooth;
  if (iVar1 == 0) {
    local_24 = 1;
    uStack_20 = 0x333;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "btServicePhonebookCbk::btServicePhonebookCbk(QObject*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar2,"btServicePhonebookCbk GetInstance failed!");
    QDebug::~QDebug(aQStack_28);
  }
  *(undefined4 *)(this + 0x18) = BlueToothModuleImpl::btmodule;
  return this;
}
