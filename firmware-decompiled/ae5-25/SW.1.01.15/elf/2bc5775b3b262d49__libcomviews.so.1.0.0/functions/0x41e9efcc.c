// 功能：功能未能确认；可见对 QModelIndex::isValid、QVariant::QVariant 的调用。
// 名称：data
// 地址：0x41e9efcc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::data(QModelIndex const&, int) const */

QModelIndex * SetupDevicesModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  QModelIndex *in_r2;
  undefined4 in_r3;

  iVar1 = QModelIndex::isValid(in_r2);
  if ((iVar1 == 0) || (iVar1 = *(int *)in_r2, *(int *)(param_2 + 8) < iVar1)) {
switchD_41e9f002_caseD_104:
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  else {
    switch(in_r3) {
    case 0x102:
      QVariant::QVariant((QVariant *)param_1,0xf00f);
      break;
    case 0x103:
      QPixmap::operator_cast_to_QVariant((QPixmap *)param_1);
      break;
    default:
      goto switchD_41e9f002_caseD_104;
    case 0x105:
      QVariant::QVariant((QVariant *)param_1,
                         (QString *)
                         (*(int *)(param_2 + 0x10) + 0x10 +
                         (iVar1 + *(int *)(*(int *)(param_2 + 0x10) + 8)) * 4));
      break;
    case 0x108:
      QVariant::QVariant((QVariant *)param_1,*(int *)(param_2 + 0xc) == iVar1);
    }
  }
  return param_1;
}
