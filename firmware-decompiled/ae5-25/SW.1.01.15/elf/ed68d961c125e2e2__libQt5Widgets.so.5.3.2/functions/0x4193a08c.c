// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419251cc、FUN_4186e0fe、FUN_41874712、QWidget::minimumSize、QWidget::maximumSize，根据条件分支处理，读写参数对象字段，返回处理结果。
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
