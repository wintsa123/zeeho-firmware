// 功能：递减 QSharedPointer<VehicleSignalModule> 的外部引用计数控制块，交由 FUN_0002ce20 处理归零释放。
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
