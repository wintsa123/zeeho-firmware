// 功能：ComDeviceModel：设置 LightDevice。
// 名称：setLightDevice
// 地址：0x41e9f2f4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceModel::setLightDevice(QString) */

void __thiscall ComDeviceModel::setLightDevice(ComDeviceModel *this,QString *param_2)

{
  QAbstractItemModel::beginResetModel();
  QString::operator=((QString *)(this + 0x14),param_2);
  QAbstractItemModel::endResetModel();
  return;
}
