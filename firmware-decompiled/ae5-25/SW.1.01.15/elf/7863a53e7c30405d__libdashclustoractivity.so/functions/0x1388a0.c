// 功能：MotoSet::slot_setItem4_updata：接收 _tStrInfo_SetIt4 参数并刷新五条状态行——DAT_0019ede2 行取 param_2>>16 低字节、DAT_0019ee05 行取 param_2>>24、DAT_0019ee3b 行取 param_3>>16 低字节、DAT_0019ee5c 行取 param_5>>16 低字节、DAT_0019ee69 行取 param_5>>8 低字节，最后 UpdateSelectRow。
// 名称：slot_setItem4_updata
// 地址：0x1388a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::slot_setItem4_updata(_tStrInfo_SetIt4) */

void MotoSet::slot_setItem4_updata
               (FirstBaseWidget *param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uStack_24;
  uint uStack_20;

  uStack_24 = param_2;
  uStack_20 = param_3;
  QString::QString((QString *)&uStack_24,&DAT_0019ede2);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_2 >> 0x10 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019ee05);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_2 >> 0x18,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019ee3b);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_3 >> 0x10 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019ee5c);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_5 >> 0x10 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019ee69);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_5 >> 8 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  FirstBaseWidget::UpdateSelectRow(param_1);
  return;
}
