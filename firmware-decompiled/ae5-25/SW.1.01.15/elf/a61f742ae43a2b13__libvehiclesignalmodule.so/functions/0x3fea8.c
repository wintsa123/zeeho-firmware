// 功能：发出 VehicleSignalModule 的 updateLampStatus 信号。
// 名称：updateLampStatus
// 地址：0x3fea8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::updateLampStatus(signed char) */

void VehicleSignalModule::updateLampStatus(QObject *param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0xb,&local_10);
  return;
}
