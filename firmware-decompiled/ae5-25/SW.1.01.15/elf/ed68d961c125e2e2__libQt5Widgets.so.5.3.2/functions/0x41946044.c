// 功能：功能未能确认；可见对 QIcon::isNull、QIcon 的调用。
// 名称：fileIcon
// 地址：0x41946044
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::fileIcon(QModelIndex const&) const */

QModelIndex * QDirModel::fileIcon(QModelIndex *param_1)

{
  int iVar1;
  int in_r1;
  int in_r2;
  code *pcVar2;
  int iVar3;
  int iVar4;
  QModelIndex *pQVar5;
  int local_1c;

  iVar4 = *(int *)(in_r1 + 4);
  pQVar5 = param_1;
  local_1c = in_r1;
  iVar1 = FUN_41947fe2(iVar4);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(iVar4 + 0x7c) + 8))(param_1,*(int **)(iVar4 + 0x7c),0);
  }
  else {
    iVar3 = *(int *)(in_r2 + 8);
    iVar1 = QIcon::isNull();
    if (iVar1 != 0) {
      pcVar2 = *(code **)(**(int **)(iVar4 + 0x7c) + 0xc);
      (*pcVar2)((QIcon *)&local_1c,*(int **)(iVar4 + 0x7c),iVar3 + 4,pcVar2,pQVar5);
      iVar1 = *(int *)(iVar3 + 8);
      *(int *)(iVar3 + 8) = local_1c;
      local_1c = iVar1;
      QIcon::~QIcon((QIcon *)&local_1c);
    }
    QIcon::QIcon((QIcon *)param_1,(QIcon *)(iVar3 + 8));
  }
  return param_1;
}
