// 功能：通过过程链接表转发对 QSharedPointer::deref 的调用。
// 名称：deref
// 地址：0x2c264
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void QSharedPointer<VehicleSignalModule>::deref(ExternalRefCountData *param_1)

{
  deref(param_1);
  return;
}
