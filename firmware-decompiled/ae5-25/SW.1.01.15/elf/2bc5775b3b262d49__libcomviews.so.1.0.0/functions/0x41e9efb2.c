// 功能：SetupDevicesModel：设置 LightIndex。
// 名称：setLightIndex
// 地址：0x41e9efb2
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::setLightIndex(int) */

void __thiscall SetupDevicesModel::setLightIndex(SetupDevicesModel *this,int param_1)

{
  QAbstractItemModel::beginResetModel();
  *(int *)(this + 0xc) = param_1;
  QAbstractItemModel::endResetModel();
  return;
}
