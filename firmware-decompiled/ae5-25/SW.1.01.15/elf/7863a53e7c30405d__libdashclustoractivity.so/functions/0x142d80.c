// 功能：功能未能确认；可见对 QString::QString、FirstBaseWidget::GetTitleRow 的调用。
// 名称：slot_online_updata
// 地址：0x142d80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::slot_online_updata(int) */

void __thiscall TimeSet::slot_online_updata(TimeSet *this,int param_1)

{
  int iVar1;
  int iStack_14;

  iStack_14 = param_1;
  QString::QString((QString *)&iStack_14,&DAT_0019fa62);
  iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)&iStack_14);
  FirstBaseWidget::SetStateData((FirstBaseWidget *)this,iVar1,param_1,true);
  QString::~QString((QString *)&iStack_14);
  FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
  return;
}
