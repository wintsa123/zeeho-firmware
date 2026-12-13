// 功能：功能未能确认；可见对 QString::QString、FirstBaseWidget::GetTitleRow 的调用。
// 名称：slot_setItem4_updata
// 地址：0x1458d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::slot_setItem4_updata(_tStrInfo_SetIt4) */

void CustomButtons::slot_setItem4_updata(FirstBaseWidget *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint in_stack_00000000;
  byte in_stack_00000004;
  QString aQStack_3c [4];
  int local_38 [4];

  uVar1 = in_stack_00000000 >> 0x18;
  in_stack_00000000 = in_stack_00000000 & 0xff;
  QString::QString((QString *)local_38,&DAT_0019fb71);
  iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
  FirstBaseWidget::SetStateData(param_1,iVar2,in_stack_00000000,true);
  QString::~QString((QString *)local_38);
  if (in_stack_00000000 == 0) {
    QString::QString((QString *)local_38,&DAT_0019fb1c);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::ShowListRow(param_1,iVar2);
    QString::~QString((QString *)local_38);
    QString::QString((QString *)local_38,&DAT_0019fb48);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::ShowListRow(param_1,iVar2);
    QString::~QString((QString *)local_38);
    QString::QString((QString *)local_38,&DAT_0019fb0f);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::HideListRow(param_1,iVar2);
    QString::~QString((QString *)local_38);
    QString::QString((QString *)local_38,&DAT_0019fb1c);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::SetStateData(param_1,iVar2,uVar1,true);
    QString::~QString((QString *)local_38);
    QString::QString((QString *)local_38,&DAT_0019fb48);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::SetStateData(param_1,iVar2,(uint)in_stack_00000004,true);
    QString::~QString((QString *)local_38);
    QString::QString((QString *)local_38,&DAT_0019fb1c);
    PROwrite_CustomFun((CustomButtons *)param_1,(QString *)local_38,uVar1);
    QString::~QString((QString *)local_38);
    QString::QString((QString *)local_38,&DAT_0019fb48);
    PROwrite_CustomFun((CustomButtons *)param_1,(QString *)local_38,(uint)in_stack_00000004);
  }
  else {
    QString::QString((QString *)local_38,&DAT_0019fb0f);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::ShowListRow(param_1,iVar2);
    QString::~QString((QString *)local_38);
    QString::QString((QString *)local_38,&DAT_0019fb1c);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::HideListRow(param_1,iVar2);
    QString::~QString((QString *)local_38);
    QString::QString((QString *)local_38,&DAT_0019fb48);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::HideListRow(param_1,iVar2);
    QString::~QString((QString *)local_38);
    QString::QString((QString *)local_38,&DAT_0019fb0f);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::SetStateData(param_1,iVar2,uVar1,true);
    QString::~QString((QString *)local_38);
    QString::QString((QString *)local_38,&DAT_0019fb0f);
    PROwrite_CustomFun((CustomButtons *)param_1,(QString *)local_38,uVar1);
  }
  QString::~QString((QString *)local_38);
  FirstBaseWidget::UpdateSelectRow(param_1);
  QAbstractItemView::currentIndex();
  if (in_stack_00000000 == 0) {
    QString::QString((QString *)local_38,&DAT_0019fb0f);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    QString::~QString((QString *)local_38);
    if (iVar2 != local_38[0]) {
      return;
    }
    QString::QString((QString *)local_38,&DAT_0019fb71);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::SetSelectRow(param_1,iVar2);
  }
  else {
    QString::QString(aQStack_3c,&DAT_0019fb1c);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,aQStack_3c);
    if (iVar2 == local_38[0]) {
      bVar3 = true;
    }
    else {
      QString::QString((QString *)local_38,&DAT_0019fb48);
      iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
      bVar3 = iVar2 == local_38[0];
      QString::~QString((QString *)local_38);
    }
    QString::~QString(aQStack_3c);
    if (!bVar3) {
      return;
    }
    QString::QString((QString *)local_38,&DAT_0019fb71);
    iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)local_38);
    FirstBaseWidget::SetSelectRow(param_1,iVar2);
  }
  QString::~QString((QString *)local_38);
  return;
}
