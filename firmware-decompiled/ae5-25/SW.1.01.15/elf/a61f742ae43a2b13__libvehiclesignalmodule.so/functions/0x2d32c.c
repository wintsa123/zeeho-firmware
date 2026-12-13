// 功能：析构 VehicleSignalPlugin 对象。
// 名称：~VehicleSignalPlugin
// 地址：0x2d32c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalPlugin::~VehicleSignalPlugin() */

VehicleSignalPlugin * __thiscall
VehicleSignalPlugin::~VehicleSignalPlugin(VehicleSignalPlugin *this)

{
  ExternalRefCountData *pEVar1;

  *(undefined ***)this = &PTR_metaObject_0005bdb8;
  pEVar1 = *(ExternalRefCountData **)(this + 0x14);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  QSharedPointer<VehicleSignalModule>::deref(pEVar1);
  QSharedPointer<VehicleSignalModule>::deref(*(ExternalRefCountData **)(this + 0x14));
  if (*(int *)(this + 0xc) != 0) {
    FUN_0002ce20();
  }
  *(undefined ***)this = &PTR_metaObject_0005b6fc;
  QObject::~QObject((QObject *)this);
  return this;
}
