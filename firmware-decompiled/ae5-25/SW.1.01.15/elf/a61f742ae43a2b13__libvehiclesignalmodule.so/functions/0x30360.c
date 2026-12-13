// 功能：构造 VehicleSignalModuleImpl 对象。
// 名称：VehicleSignalModuleImpl
// 地址：0x30360
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::VehicleSignalModuleImpl() */

VehicleSignalModuleImpl * __thiscall
VehicleSignalModuleImpl::VehicleSignalModuleImpl(VehicleSignalModuleImpl *this)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_0005be28;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x14;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x10) = 0x1e;
  *(undefined4 *)(this + 0x14) = 0x16;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  return this;
}
