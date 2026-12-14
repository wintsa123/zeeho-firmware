// 功能：MotoSet::slot_setItem3_updata：接收 _tStrInfo_SetIt3 参数并刷新四条牵引力控制相关状态行——DAT_0019edf8 行取 param_2>>16 低字节、DAT_0019ee25 行取 param_3>>24、DAT_0019ee48 行取 param_5>>8 低字节、DAT_0019ee52 行取 param_5 低字节，经 GetTitleRow 查行号后 SetStateData，最后 UpdateSelectRow。
// 名称：slot_setItem3_updata
// 地址：0x1387c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::slot_setItem3_updata(_tStrInfo_SetIt3) */

void MotoSet::slot_setItem3_updata
               (FirstBaseWidget *param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uStack_24;
  uint uStack_20;

  uStack_24 = param_2;
  uStack_20 = param_3;
  QString::QString((QString *)&uStack_24,&DAT_0019edf8);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_2 >> 0x10 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019ee25);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_3 >> 0x18,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019ee48);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_5 >> 8 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019ee52);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_5 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  FirstBaseWidget::UpdateSelectRow(param_1);
  return;
}
