// 功能：MotoSet::slot_setItem2_updata：把 _tStrInfo_SetIt2 拆成三路状态值——"ABS" 行取值 param_2&0xff、"eTCS" 行取 (param_2>>8)&0xff、DAT_0019ee12 对应行取 (param_2>>16)&0xff——经 GetTitleRow 查行号后调用 SetStateData 更新，最后 UpdateSelectRow 刷新选中行。
// 名称：slot_setItem2_updata
// 地址：0x13871c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::slot_setItem2_updata(_tStrInfo_SetIt2) */

void MotoSet::slot_setItem2_updata(FirstBaseWidget *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uStack_24;
  undefined4 uStack_20;

  uStack_24 = param_2;
  uStack_20 = param_3;
  QString::QString((QString *)&uStack_24,"ABS");
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_2 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,"eTCS");
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_2 >> 8 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019ee12);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_2 >> 0x10 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  FirstBaseWidget::UpdateSelectRow(param_1);
  return;
}
