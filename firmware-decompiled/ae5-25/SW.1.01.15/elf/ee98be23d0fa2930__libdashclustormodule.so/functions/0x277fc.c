// 功能：通过过程链接表转发对 QSharedPointer::deref 的调用。
// 名称：deref
// 地址：0x277fc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void QSharedPointer<DashClustorModule>::deref(ExternalRefCountData *param_1)

{
  deref(param_1);
  return;
}
