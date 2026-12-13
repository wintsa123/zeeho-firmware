// 功能：析构 VehicleSignalModule 对象。
// 名称：~VehicleSignalModule
// 地址：0x2d7c4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::~VehicleSignalModule() */

VehicleSignalModule * __thiscall
VehicleSignalModule::~VehicleSignalModule(VehicleSignalModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_0005bd80;
  local_24 = 1;
  uStack_20 = 0x120;
  local_1c = "vehiclesignalmodule.cpp";
  local_18 = "virtual VehicleSignalModule::~VehicleSignalModule()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VehicleSignalModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~VehicleSignalModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x120);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x14) != 0) {
    FUN_0002ce20();
  }
  QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleProperty> *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
