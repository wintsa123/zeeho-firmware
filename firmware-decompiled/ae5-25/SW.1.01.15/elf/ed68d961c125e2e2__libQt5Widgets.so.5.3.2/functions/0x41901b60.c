// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41902d42、FUN_41902d5c、QListData::remove、QWidget::removeAction、QMetaObject::cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41901b60
// 地址：0x41901b60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41901b60(int *param_1,int param_2)

{
  int iVar1;
  QWidget *pQVar2;
  int *piVar3;
  int *piVar4;

  if (-1 < param_2) {
    piVar4 = param_1 + 5;
    iVar1 = FUN_41902d42(piVar4);
    if (param_2 < iVar1) {
      FUN_41902d5c(piVar4);
      piVar3 = *(int **)(param_1[5] + (*(int *)(param_1[5] + 8) + param_2) * 4 + 0x10);
      QListData::remove((int)piVar4);
      if ((QWidget *)param_1[0x11] != (QWidget *)0x0) {
        QWidget::removeAction((QWidget *)param_1[0x11],(QAction *)piVar3[3]);
      }
      pQVar2 = (QWidget *)QMetaObject::cast((QObject *)&QWidgetAction::staticMetaObject);
      if ((pQVar2 == (QWidget *)0x0) || ((char)piVar3[4] == '\0')) {
        pQVar2 = (QWidget *)(**(code **)(*piVar3 + 0x34))(piVar3);
        QWidget::hide(pQVar2);
        (**(code **)(*piVar3 + 0x34))(piVar3);
        QObject::deleteLater();
      }
      else {
        (**(code **)(*piVar3 + 0x34))(piVar3);
        QWidgetAction::releaseWidget(pQVar2);
      }
      (**(code **)(*param_1 + 0x30))(param_1);
      return piVar3;
    }
  }
  return (int *)0x0;
}
