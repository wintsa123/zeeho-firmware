// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDate::year、QDate::month、QWidget::setEnabled、FUN_418c86ea、QAction::setEnabled，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418c61dc
// 地址：0x418c61dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c61dc(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int local_1c;

  iVar4 = *(int *)(*(int *)(param_1 + 0x100) + 0x28);
  local_1c = param_2;
  iVar1 = QDate::year();
  if (iVar4 == iVar1) {
    iVar1 = QDate::month();
    iVar5 = *(int *)(*(int *)(param_1 + 0x100) + 0x2c);
    iVar4 = QDate::month();
    bVar3 = false;
    if (iVar5 != iVar4) {
      bVar3 = true;
    }
  }
  else {
    bVar3 = true;
    iVar1 = 1;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x100) + 0x28);
  iVar4 = QDate::year();
  if (iVar5 == iVar4) {
    iVar4 = QDate::month();
    iVar7 = *(int *)(*(int *)(param_1 + 0x100) + 0x2c);
    iVar5 = QDate::month();
    bVar6 = false;
    if (iVar7 != iVar5) {
      bVar6 = true;
    }
  }
  else {
    bVar6 = true;
    iVar4 = 0xc;
  }
  QWidget::setEnabled(*(QWidget **)(param_1 + 0x11c),bVar3);
  QWidget::setEnabled(*(QWidget **)(param_1 + 0x118),bVar6);
  for (local_1c = 1; local_1c < 0xd; local_1c = local_1c + 1) {
    if (local_1c < iVar1) {
      bVar3 = false;
    }
    else if (iVar4 < local_1c) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    puVar2 = (undefined4 *)FUN_418c86ea(param_1 + 0x128,&local_1c);
    QAction::setEnabled((QAction *)*puVar2,bVar3);
  }
  return;
}
