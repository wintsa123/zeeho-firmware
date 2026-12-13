// 功能：VehicleSignalModuleImpl：更新 Gear。
// 名称：updateGear
// 地址：0x408f0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::updateGear(float) */

void __thiscall VehicleSignalModuleImpl::updateGear(VehicleSignalModuleImpl *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x10,&local_10);
  return;
}
