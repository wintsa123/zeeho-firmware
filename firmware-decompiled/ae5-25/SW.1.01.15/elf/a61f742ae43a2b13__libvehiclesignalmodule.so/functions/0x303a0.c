// 功能：析构 VehicleSignalModuleImpl 对象。
// 名称：~VehicleSignalModuleImpl
// 地址：0x303a0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::~VehicleSignalModuleImpl() */

VehicleSignalModuleImpl * __thiscall
VehicleSignalModuleImpl::~VehicleSignalModuleImpl(VehicleSignalModuleImpl *this)

{
  *(undefined ***)this = &PTR_metaObject_0005be28;
  QObject::~QObject((QObject *)this);
  return this;
}
