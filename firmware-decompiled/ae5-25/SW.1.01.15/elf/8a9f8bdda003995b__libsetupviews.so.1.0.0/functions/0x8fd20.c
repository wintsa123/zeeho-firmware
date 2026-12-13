// 功能：功能未能确认；可见对 at、QVariant::QVariant 的调用。
// 名称：data
// 地址：0x8fd20
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongioviModel::data(QModelIndex const&, int) const */

QModelIndex * SetupBongioviModel::data(QModelIndex *param_1,int param_2)

{
  QString *pQVar1;
  int iVar2;
  int *in_r2;
  int in_r3;

  iVar2 = *in_r2;
  if ((((-1 < iVar2) && (-1 < in_r2[1])) && (in_r2[3] != 0)) && (iVar2 <= *(int *)(param_2 + 8))) {
    if (in_r3 == 0x105) {
      pQVar1 = (QString *)QList<QString>::at((QList<QString> *)(param_2 + 0x10),iVar2);
      QVariant::QVariant((QVariant *)param_1,pQVar1);
      return param_1;
    }
    if (in_r3 == 0x108) {
      QVariant::QVariant((QVariant *)param_1,*(int *)(param_2 + 0xc) == iVar2);
      return param_1;
    }
    if (in_r3 == 0x102) {
      QVariant::QVariant((QVariant *)param_1,0xf000);
      return param_1;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return param_1;
}
