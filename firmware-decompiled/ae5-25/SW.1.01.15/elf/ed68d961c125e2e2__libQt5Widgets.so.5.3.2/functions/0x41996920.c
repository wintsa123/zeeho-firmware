// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_41996920
// 地址：0x41996920
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QMimeData * FUN_41996920(QMimeData *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(undefined ***)param_1 = &PTR_LAB_4199688e_1_41a334b8;
  piVar3 = *(int **)(param_1 + 8);
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_41996938;
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) goto LAB_41996938;
  }
  QListData::dispose(*(Data **)(param_1 + 8));
LAB_41996938:
  QMimeData::~QMimeData(param_1);
  return param_1;
}
