// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e0fa2、QListData::detach、FUN_418e0622、FUN_4186e0b6、FUN_418e05f2，使用字符串 "2textChanged(QString)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e13b8
// 地址：0x418e13b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e13b8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  QObject *this;
  QWidget *pQVar9;
  int local_28;
  int local_24;

  this = *(QObject **)(param_1 + 4);
  local_28 = param_1;
  local_24 = param_2;
  FUN_418e0fa2(&local_28,param_1,param_2);
  iVar3 = local_24;
  if (local_24 == -1) {
    return;
  }
  if (local_28 == 1) {
    piVar7 = (int *)(param_1 + 0x144);
  }
  else {
    piVar7 = (int *)(param_1 + 0x140);
  }
  puVar5 = (uint *)*piVar7;
  if (1 < *puVar5) {
    uVar4 = puVar5[2];
    uVar1 = QListData::detach((int)piVar7);
    iVar6 = *piVar7;
    FUN_418e0622(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4,iVar6 + 0x10 + *(int *)(iVar6 + 0xc) * 4,
                 puVar5 + uVar4 + 4);
    iVar6 = FUN_4186e0b6(uVar1);
    if (iVar6 == 0) {
      FUN_418e05f2(uVar1);
    }
  }
  puVar2 = *(undefined4 **)(*piVar7 + (*(int *)(*piVar7 + 8) + iVar3) * 4 + 0x10);
  uVar4 = puVar2[2];
  piVar8 = (int *)*puVar2;
  pQVar9 = (QWidget *)puVar2[1];
  operator_delete(puVar2);
  QListData::remove((int)piVar7);
  if ((uVar4 & 2) == 0) {
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x10))(piVar8);
    }
  }
  else {
    QWidgetAction::releaseWidget(pQVar9);
  }
  FUN_418e1120(param_1);
  iVar3 = FUN_418e1608(param_1);
  if (iVar3 == 0) {
    QObject::disconnect(this,"2textChanged(QString)",this,"1_q_textChanged(QString)");
  }
  QWidget::update((QWidget *)this);
  return;
}
