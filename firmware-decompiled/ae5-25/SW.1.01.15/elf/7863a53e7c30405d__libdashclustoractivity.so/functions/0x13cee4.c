// 功能：功能未能确认；可见对 QString::QString、FirstBaseWidget::GetTitleRow 的调用。
// 名称：slot_setItem3_updata
// 地址：0x13cee4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrivingAssistanceSet::slot_setItem3_updata(_tStrInfo_SetIt3) */

void DrivingAssistanceSet::slot_setItem3_updata
               (FirstBaseWidget *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  FirstBaseWidget *pFVar1;
  int iVar2;
  uint uVar3;
  FirstBaseWidget *local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;

  uVar3 = param_4 >> 8 & 0xff;
  local_30 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  QString::QString((QString *)&local_30,&DAT_0019f075);
  iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&local_30);
  FirstBaseWidget::SetStateData(param_1,iVar2,uVar3,true);
  QString::~QString((QString *)&local_30);
  QString::QString((QString *)&local_30,&DAT_0019f082);
  iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&local_30);
  FirstBaseWidget::SetStateData(param_1,iVar2,param_4 >> 0x10 & 0xff,true);
  QString::~QString((QString *)&local_30);
  QAbstractItemView::currentIndex();
  pFVar1 = local_30;
  if (uVar3 == 0) {
    FirstBaseWidget::HideListRow(param_1,2);
    FirstBaseWidget::ShowListRow(param_1,1);
  }
  else if (uVar3 == 1) {
    FirstBaseWidget::HideListRow(param_1,1);
    FirstBaseWidget::ShowListRow(param_1,2);
    if (pFVar1 != (FirstBaseWidget *)0x0) {
      FirstBaseWidget::SetSelectRow(param_1,2);
    }
  }
  else if (uVar3 == 3) {
    FirstBaseWidget::HideListRow(param_1,1);
    FirstBaseWidget::HideListRow(param_1,2);
  }
  FirstBaseWidget::UpdateSelectRow(param_1);
  return;
}
