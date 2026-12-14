// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4188a94c、QLayout::setGeometry、QLayout::parentWidget、QWidget::layoutDirection、QStyle::visualRect，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e6f4a
// 地址：0x418e6f4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e6f4a(QLayout *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  QLayout *pQVar6;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar1 = FUN_4188a94c(param_1 + 0x1d0);
  if (iVar1 == 0) {
    local_50 = *param_2;
    iStack_4c = param_2[1];
    local_48 = param_2[2];
    local_44 = param_2[3];
    QLayout::setGeometry(param_1,(QRect *)&local_50);
    piVar2 = *(int **)(param_1 + 0x394);
    if (piVar2 != (int *)0x0) {
      iVar5 = (local_48 - local_50) + 1;
      iVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,iVar5);
      (**(code **)(**(int **)(param_1 + 0x394) + 0xc))((QStyle *)&local_30);
      if (iVar5 < local_30) {
        iVar5 = local_30;
      }
      local_34 = local_44;
      local_38 = iVar5 + -1;
      if (local_2c < iVar3) {
        local_2c = iVar3;
      }
      local_3c = local_44 - (local_2c + -1);
      local_40 = iVar1;
      QLayout::parentWidget(param_1);
      uVar4 = QWidget::layoutDirection();
      QStyle::visualRect((QStyle *)&local_30,uVar4,param_2,&local_40);
      (**(code **)(**(int **)(param_1 + 0x394) + 0x18))
                (*(int **)(param_1 + 0x394),(QStyle *)&local_30);
      local_44 = local_3c + -1;
    }
    pQVar6 = param_1 + 0x10;
    *(int *)pQVar6 = local_50;
    *(int *)(param_1 + 0x14) = iStack_4c;
    *(int *)(param_1 + 0x18) = local_48;
    *(int *)(param_1 + 0x1c) = local_44;
    FUN_418e4b3a(pQVar6);
    FUN_418e6834(param_1,pQVar6,0);
  }
  return;
}
