// 功能：功能未能确认；可见对 QString::QString、FirstBaseWidget::GetTitleRow 的调用。
// 名称：slot_setItem1_updata
// 地址：0x13ea98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::slot_setItem1_updata(_tStrInfo_SetIt1) */

void __thiscall SystemSet::slot_setItem1_updata(SystemSet *this,uint param_2)

{
  int iVar1;
  QString aQStack_14 [8];

  QString::QString(aQStack_14,&DAT_0019f4c9);
  iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,aQStack_14);
  FirstBaseWidget::SetStateData((FirstBaseWidget *)this,iVar1,param_2 & 0xff,true);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,&DAT_0019f4e3);
  iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,aQStack_14);
  FirstBaseWidget::SetStateData((FirstBaseWidget *)this,iVar1,param_2 >> 8 & 0xff,true);
  QString::~QString(aQStack_14);
  FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
  return;
}
