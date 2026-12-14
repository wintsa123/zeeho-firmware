// 功能：实现 dataChanged：处理相关业务逻辑；调用 QHeaderView::dataChanged、FUN_4192ed82、orientation、sectionResizeMode、FUN_4192edca，操作全局量 LAB_4192aec4，根据条件分支处理，包含循环遍历。
// 名称：dataChanged
// 地址：0x4192ae64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::dataChanged(QModelIndex const&, QModelIndex const&, QVector<int> const&) */

void QHeaderView::dataChanged(QModelIndex *param_1,QModelIndex *param_2,QVector *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar4 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar4 + 0x2c8) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x2cc) = 0xffffffff;
  iVar1 = FUN_4192ed82(iVar4);
  if (iVar1 != 0) {
    bVar5 = *(int *)(iVar4 + 0x328) == 3;
    iVar1 = orientation((QHeaderView *)param_1);
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_2 + 4);
    }
    else {
      iVar1 = *(int *)param_2;
    }
    iVar2 = orientation((QHeaderView *)param_1);
    if (iVar2 == 1) {
      iVar2 = *(int *)(param_3 + 4);
    }
    else {
      iVar2 = *(int *)param_3;
    }
    for (; iVar1 <= iVar2; iVar1 = iVar1 + 1) {
      if (bVar5) goto LAB_4192aec4;
      iVar3 = sectionResizeMode((QHeaderView *)param_1,iVar1);
      bVar5 = iVar3 == 3;
    }
    if (bVar5) {
LAB_4192aec4:
      FUN_4192edca(iVar4);
      return;
    }
  }
  return;
}
