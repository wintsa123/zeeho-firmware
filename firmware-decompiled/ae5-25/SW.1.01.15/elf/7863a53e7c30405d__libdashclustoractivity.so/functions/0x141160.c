// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QList 的调用。
// 名称：DownOperator
// 地址：0x141160
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VolumeSet::DownOperator(OperatorWidget*) */

void VolumeSet::DownOperator(OperatorWidget *param_1)

{
  RefCount *pRVar1;
  int iVar2;
  QDebug *pQVar3;
  uint uVar4;
  int local_34;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QAbstractItemView::currentIndex();
  pRVar1 = local_2c;
  QList<configListItem>::QList((QList<configListItem> *)&local_34,(QList *)(param_1 + 0x8c));
  if ((int)pRVar1 < *(int *)(local_34 + 0xc) - *(int *)(local_34 + 8)) {
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_34,(int)pRVar1);
    local_2c = *(RefCount **)(iVar2 + 0xc);
    QtPrivate::RefCount::ref(local_2c);
    iVar2 = GetCurrentVolume((VolumeSet *)param_1,(QString *)&local_2c);
    uVar4 = iVar2 - 1U & ~((int)(iVar2 - 1U) >> 0x1f);
    QString::~QString((QString *)&local_2c);
    FirstBaseWidget::SetStateData((FirstBaseWidget *)param_1,(int)pRVar1,uVar4,true);
    FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,(int)pRVar1);
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_34,(int)pRVar1);
    local_2c = *(RefCount **)(iVar2 + 0xc);
    QtPrivate::RefCount::ref(local_2c);
    SetCurrentVolume(param_1,(QString *)&local_2c,uVar4);
    QString::~QString((QString *)&local_2c);
    local_2c = (RefCount *)0x1;
    uStack_28 = 0x28;
    local_24 = "../Menu/MenuSet/SystemSet/VolumeSet.cpp";
    local_20 = "virtual void VolumeSet::DownOperator(OperatorWidget*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"VolumeSet");
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_34,(int)pRVar1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)(iVar2 + 0xc));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"DownOperator");
    QDebug::operator<<(pQVar3,0x28);
    QDebug::~QDebug(aQStack_30);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_34);
  return;
}
