// 功能：析构 BleControl 对象。
// 名称：~BleControl
// 地址：0x3c048
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::~BleControl() */

BleControl * __thiscall BleControl::~BleControl(BleControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_00067eb0;
  local_24 = 1;
  uStack_20 = 0xe5;
  local_1c = "dashclustor_ble/blecontrol.cpp";
  local_18 = "virtual BleControl::~BleControl()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  QDebug::operator<<(pQVar1,"===============~BleControl===================");
  QDebug::~QDebug(aQStack_28);
  QList<LeakageInfo>::~QList((QList<LeakageInfo> *)(this + 0x68));
  QList<LeakageInfo>::~QList((QList<LeakageInfo> *)(this + 100));
  QMap<QString,AdapterPressure>::~QMap((QMap<QString,AdapterPressure> *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
