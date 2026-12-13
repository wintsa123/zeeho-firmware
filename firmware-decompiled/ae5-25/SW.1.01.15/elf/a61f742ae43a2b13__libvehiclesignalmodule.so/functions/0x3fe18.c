// 功能：VehicleSignalModule：更新 TirePressureBack。
// 名称：updateTirePressureBack
// 地址：0x3fe18
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::updateTirePressureBack(float) */

void __thiscall VehicleSignalModule::updateTirePressureBack(VehicleSignalModule *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,8,&local_10);
  return;
}
