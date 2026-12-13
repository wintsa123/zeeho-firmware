// 功能：析构 btServicePhoneCbk 对象。
// 名称：~btServicePhoneCbk
// 地址：0x37d7c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhoneCbk::~btServicePhoneCbk() */

btServicePhoneCbk * __thiscall btServicePhoneCbk::~btServicePhoneCbk(btServicePhoneCbk *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_00068d38;
  *(undefined ***)(this + 8) = &PTR__btServicePhoneCbk_00068d74;
  local_24 = 1;
  uStack_20 = 0x243;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "virtual btServicePhoneCbk::~btServicePhoneCbk()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  QDebug::operator<<(pQVar1,"in relrease ~btServicePhoneCbk");
  QDebug::~QDebug(aQStack_28);
  QObject::~QObject((QObject *)this);
  return this;
}
