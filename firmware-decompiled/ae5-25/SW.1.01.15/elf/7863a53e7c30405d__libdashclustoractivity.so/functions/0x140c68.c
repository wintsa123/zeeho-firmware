// 功能：功能未能确认；可见对 QString::QString、FirstBaseWidget::GetTitleRow 的调用。
// 名称：ReInit
// 地址：0x140c68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VolumeSet::ReInit(QSharedPointer<OperatorWidget>) */

void VolumeSet::ReInit(FirstBaseWidget *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  FirstBaseWidget *pFStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  pFStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  QString::QString((QString *)&pFStack_20,&DAT_0019c6a1);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&pFStack_20);
  QString::QString((QString *)&uStack_1c,&DAT_0019c6a1);
  iVar2 = GetCurrentVolume((VolumeSet *)param_1,(QString *)&uStack_1c);
  FirstBaseWidget::SetStateData(param_1,iVar1,iVar2,true);
  QString::~QString((QString *)&uStack_1c);
  QString::~QString((QString *)&pFStack_20);
  QString::QString((QString *)&pFStack_20,&DAT_0019f88c);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&pFStack_20);
  QString::QString((QString *)&uStack_1c,&DAT_0019f88c);
  iVar2 = GetCurrentVolume((VolumeSet *)param_1,(QString *)&uStack_1c);
  FirstBaseWidget::SetStateData(param_1,iVar1,iVar2,true);
  QString::~QString((QString *)&uStack_1c);
  QString::~QString((QString *)&pFStack_20);
  FirstBaseWidget::SetSelectRow(param_1,0);
  return;
}
