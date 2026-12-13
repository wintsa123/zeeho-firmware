// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QList 的调用。
// 名称：UpOperator
// 地址：0x141030
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VolumeSet::UpOperator(OperatorWidget*) */

void VolumeSet::UpOperator(OperatorWidget *param_1)

{
  RefCount *pRVar1;
  int iVar2;
  int iVar3;
  QDebug *pQVar4;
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
    iVar2 = iVar2 + 1;
    QString::~QString((QString *)&local_2c);
    if (0xe < iVar2) {
      iVar2 = 0xf;
    }
    FirstBaseWidget::SetStateData((FirstBaseWidget *)param_1,(int)pRVar1,iVar2,true);
    FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,(int)pRVar1);
    iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_34,(int)pRVar1);
    local_2c = *(RefCount **)(iVar3 + 0xc);
    QtPrivate::RefCount::ref(local_2c);
    SetCurrentVolume(param_1,(QString *)&local_2c,iVar2);
    QString::~QString((QString *)&local_2c);
    local_2c = (RefCount *)0x1;
    uStack_28 = 0x18;
    local_24 = "../Menu/MenuSet/SystemSet/VolumeSet.cpp";
    local_20 = "virtual void VolumeSet::UpOperator(OperatorWidget*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"VolumeSet");
    iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_34,(int)pRVar1);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)(iVar3 + 0xc));
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar2);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"UpOperator");
    QDebug::operator<<(pQVar4,0x18);
    QDebug::~QDebug(aQStack_30);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_34);
  return;
}
