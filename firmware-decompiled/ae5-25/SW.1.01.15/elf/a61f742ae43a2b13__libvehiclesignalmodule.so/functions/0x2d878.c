// 功能：析构 VehicleSignalModule 对象。
// 名称：~VehicleSignalModule
// 地址：0x2d878
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::~VehicleSignalModule() */

VehicleSignalModule * __thiscall
VehicleSignalModule::~VehicleSignalModule(VehicleSignalModule *this)

{
  ~VehicleSignalModule(this);
  operator_delete(this);
  return this;
}
