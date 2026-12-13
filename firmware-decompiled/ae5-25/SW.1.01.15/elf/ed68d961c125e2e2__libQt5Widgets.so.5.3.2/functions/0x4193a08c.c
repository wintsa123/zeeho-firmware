// 功能：功能未能确认；可见对 QWidget::minimumSize、QWidget::maximumSize 的调用。
// 名称：FUN_4193a08c
// 地址：0x4193a08c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193a08c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  QModelIndex *pQVar3;
  int *local_2c;
  int local_28 [3];

  pQVar3 = *(QModelIndex **)(param_1 + 4);
  FUN_419251cc();
  local_2c = (int *)FUN_4186e0fe();
  if (local_2c != (int *)0x0) {
    piVar2 = (int *)FUN_41874712(param_1 + 0x1c0,&local_2c,0);
    if (*piVar2 != *(int *)(param_1 + 0x1c0)) {
      (**(code **)(*local_2c + 0x38))(local_28);
      if (param_3 < local_28[0]) {
        param_3 = local_28[0];
      }
      QWidget::minimumSize();
      iVar1 = local_28[0];
      QWidget::maximumSize();
      if (local_28[0] <= param_3) {
        param_3 = local_28[0];
      }
      if (param_3 < iVar1) {
        param_3 = iVar1;
      }
    }
  }
  piVar2 = (int *)QAbstractItemView::itemDelegate(pQVar3);
  (**(code **)(*piVar2 + 0x34))(local_28,piVar2,param_4,param_2);
  if (local_28[0] < param_3) {
    local_28[0] = param_3;
  }
  return local_28[0];
}
