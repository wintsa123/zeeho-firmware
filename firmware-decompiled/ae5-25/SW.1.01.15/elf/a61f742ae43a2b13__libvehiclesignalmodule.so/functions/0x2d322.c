// 功能：功能未能确认；函数体调用了 FUN_0002ce20。
// 名称：deref
// 地址：0x2d322
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<VehicleSignalModule>::deref(QtSharedPointer::ExternalRefCountData*) */

void QSharedPointer<VehicleSignalModule>::deref(ExternalRefCountData *param_1)

{
  if (param_1 == (ExternalRefCountData *)0x0) {
    return;
  }
  FUN_0002ce20();
  return;
}
