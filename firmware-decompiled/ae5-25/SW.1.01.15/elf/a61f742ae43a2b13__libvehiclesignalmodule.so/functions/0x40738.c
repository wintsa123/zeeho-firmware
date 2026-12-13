// 功能：VehicleSignalModuleImpl：更新 TirePressureFront。
// 名称：updateTirePressureFront
// 地址：0x40738
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::updateTirePressureFront(float) */

void __thiscall
VehicleSignalModuleImpl::updateTirePressureFront(VehicleSignalModuleImpl *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,7,&local_10);
  return;
}
