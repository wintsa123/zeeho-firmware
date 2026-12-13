// 功能：功能未能确认；可见对 QString::QString、PropertyDelegate::GetSYSPRO_NAME_AUTOLIGHT 的调用。
// 名称：ReInit
// 地址：0x1409f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LightSet::ReInit(QSharedPointer<OperatorWidget>) */

void LightSet::ReInit(FirstBaseWidget *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  QString aQStack_24 [8];

  QString::QString(aQStack_24,"yes");
  PropertyDelegate::GetSYSPRO_NAME_AUTOLIGHT((PropertyDelegate *)&local_28,aQStack_24);
  QString::~QString(aQStack_24);
  iVar1 = QString::compare_helper
                    (local_28 + *(int *)(local_28 + 0xc),*(undefined4 *)(local_28 + 4),"no",
                     0xffffffff,1);
  if (iVar1 == 0) {
    iVar1 = PropertyDelegate::GetBlackLight();
    iVar1 = BlackLight_LightLevel(iVar1);
  }
  else {
    iVar1 = 0;
  }
  QString::QString(aQStack_24,&DAT_0019b9fd);
  for (iVar3 = 0;
      iVar3 < *(int *)(*(int *)(param_1 + 0x8c) + 0xc) - *(int *)(*(int *)(param_1 + 0x8c) + 8);
      iVar3 = iVar3 + 1) {
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)(param_1 + 0x8c),iVar3);
    iVar2 = operator==((QString *)(iVar2 + 0xc),aQStack_24);
    if (iVar2 != 0) goto LAB_00140a80;
  }
  iVar3 = -1;
LAB_00140a80:
  FirstBaseWidget::SetStateData(param_1,iVar3,iVar1,true);
  QString::~QString(aQStack_24);
  FirstBaseWidget::SetSelectRow(param_1,0);
  QString::~QString((QString *)&local_28);
  return;
}
