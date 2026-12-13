// 功能：QAbstractItemView：处理定时器事件。
// 名称：timerEvent
// 地址：0x41925386
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::timerEvent(QTimerEvent*) */

void QAbstractItemView::timerEvent(QTimerEvent *param_1)

{
  QModelIndex *pQVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  QTimerEvent *apQStack_20 [4];

  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(in_r1 + 0xc);
  apQStack_20[0] = param_1;
  if (iVar2 == *(int *)(iVar3 + 0x298)) {
    FUN_4192491c(iVar3);
  }
  else if (iVar2 == *(int *)(iVar3 + 0x270)) {
    (**(code **)(*(int *)param_1 + 0xf8))();
  }
  else if (iVar2 == *(int *)(iVar3 + 0x23c)) {
    doAutoScroll((QAbstractItemView *)param_1);
  }
  else if (iVar2 == *(int *)(iVar3 + 0x264)) {
    FUN_41929630(iVar3);
  }
  else if (iVar2 == *(int *)(iVar3 + 0x268)) {
    QBasicTimer::stop();
    currentIndex();
    edit((QAbstractItemView *)param_1,(QModelIndex *)apQStack_20);
  }
  else if (iVar2 == *(int *)(iVar3 + 0x294)) {
    QBasicTimer::stop();
    iVar2 = QWidget::isVisible((QWidget *)param_1);
    if (iVar2 != 0) {
      FUN_41924ae2(iVar3);
      (**(code **)(*(int *)param_1 + 0x100))(param_1);
      currentIndex();
      iVar2 = FUN_418cd85a((QModelIndex *)apQStack_20);
      if ((iVar2 != 0) && (*(int *)(iVar3 + 0x1e0) == 3)) {
        (**(code **)(*(int *)param_1 + 0xe8))(param_1,(QModelIndex *)apQStack_20,0);
      }
    }
  }
  else if (iVar2 == *(int *)(iVar3 + 0x26c)) {
    QBasicTimer::stop();
    iVar2 = QPersistentModelIndex::isValid();
    if (iVar2 != 0) {
      currentIndex();
      iVar2 = QPersistentModelIndex::operator==
                        ((QPersistentModelIndex *)(iVar3 + 0x1cc),(QModelIndex *)apQStack_20);
      if (iVar2 != 0) {
        pcVar4 = *(code **)(*(int *)param_1 + 0xe8);
        pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(iVar3 + 0x1cc));
        (*pcVar4)(param_1,pQVar1,0);
      }
    }
  }
  return;
}
