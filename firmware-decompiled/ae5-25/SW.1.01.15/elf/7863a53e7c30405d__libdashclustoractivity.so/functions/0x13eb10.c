// 功能：SystemSet::slot_setItem4_updata：解析 _tStrInfo_SetIt4，把 param_4&0xff 写入 DAT_0019f4d6 行、把字节参数 param_5 写入 DAT_0019f4ea 行，并 UpdateSelectRow。
// 名称：slot_setItem4_updata
// 地址：0x13eb10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::slot_setItem4_updata(_tStrInfo_SetIt4) */

void SystemSet::slot_setItem4_updata
               (FirstBaseWidget *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
               byte param_5)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_24 = param_2;
  uStack_20 = param_3;
  QString::QString((QString *)&uStack_24,&DAT_0019f4d6);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_4 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019f4ea);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,(uint)param_5,true);
  QString::~QString((QString *)&uStack_24);
  FirstBaseWidget::UpdateSelectRow(param_1);
  return;
}
