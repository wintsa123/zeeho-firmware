// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：headerData
// 地址：0x4157ca58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::headerData(int, Qt::Orientation, int) const */

QVariant *
QAbstractItemModel::headerData
          (QVariant *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  if (param_5 == 0) {
    ::QVariant::QVariant(param_1,param_3 + 1);
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}
