// 功能：DrivingAssistanceSet::slot_setItem4_updata：把 _tStrInfo_SetIt4 的 param_4>>24 写入 DAT_0019f09e 行状态并 UpdateSelectRow。
// 名称：slot_setItem4_updata
// 地址：0x13cfb8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrivingAssistanceSet::slot_setItem4_updata(_tStrInfo_SetIt4) */

void DrivingAssistanceSet::slot_setItem4_updata
               (FirstBaseWidget *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_24 = param_2;
  uStack_20 = param_3;
  QString::QString((QString *)&uStack_24,&DAT_0019f09e);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_4 >> 0x18,true);
  QString::~QString((QString *)&uStack_24);
  FirstBaseWidget::UpdateSelectRow(param_1);
  return;
}
