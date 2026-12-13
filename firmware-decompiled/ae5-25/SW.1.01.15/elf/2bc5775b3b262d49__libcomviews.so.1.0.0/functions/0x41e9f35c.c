// 功能：功能未能确认；可见对 QModelIndex::isValid、QImage::operator_cast_to_QVariant 的调用。
// 名称：data
// 地址：0x41e9f35c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListModel::data(QModelIndex const&, int) const */

QModelIndex * ComListModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  QModelIndex *in_r2;
  int in_r3;

  iVar1 = QModelIndex::isValid(in_r2);
  if ((iVar1 != 0) && (*(int *)in_r2 <= *(int *)(param_2 + 8))) {
    if (in_r3 == 0x103) {
      QImage::operator_cast_to_QVariant((QImage *)param_1);
      return param_1;
    }
    if (in_r3 == 0x105) {
      QVariant::QVariant((QVariant *)param_1,
                         (QString *)
                         (*(int *)(param_2 + 0xc) + 0x10 +
                         (*(int *)in_r2 + *(int *)(*(int *)(param_2 + 0xc) + 8)) * 4));
      return param_1;
    }
    if (in_r3 == 0x102) {
      QVariant::QVariant((QVariant *)param_1,0xf00f);
      return param_1;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return param_1;
}
