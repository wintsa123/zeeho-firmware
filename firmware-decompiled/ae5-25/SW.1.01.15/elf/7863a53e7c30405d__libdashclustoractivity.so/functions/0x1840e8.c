// 功能：功能未能确认；可见对 QString::QString、FirstBaseWidget::GetTitleRow 的调用。
// 名称：FUN_001840e8
// 地址：0x1840e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001840e8(FirstBaseWidget *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  FirstBaseWidget FVar3;
  int aiStack_28 [6];

  if (param_2 == 0) {
    if (param_3 == 1) {
      FVar3 = **(FirstBaseWidget **)(param_4 + 4);
      param_1[0xac] = FVar3;
      if ((FVar3 == (FirstBaseWidget)0x0) || (FVar3 = param_1[0xad], FVar3 == (FirstBaseWidget)0x0))
      {
        QString::QString((QString *)aiStack_28,&DAT_0019f9df);
        iVar1 = FirstBaseWidget::GetTitleRow(param_1,aiStack_28);
        FirstBaseWidget::ShowListRow(param_1,iVar1);
        FVar3 = (FirstBaseWidget)0x0;
        QString::~QString((QString *)aiStack_28);
      }
      else {
        QString::QString((QString *)aiStack_28,&DAT_0019f9df);
        iVar1 = FirstBaseWidget::GetTitleRow(param_1,aiStack_28);
        FirstBaseWidget::HideListRow(param_1,iVar1);
        QString::~QString((QString *)aiStack_28);
      }
      FirstBaseWidget::UpdateSelectRow(param_1);
      QAbstractItemView::currentIndex();
      if (FVar3 != (FirstBaseWidget)0x0) {
        QString::QString((QString *)aiStack_28,&DAT_0019f9df);
        iVar1 = FirstBaseWidget::GetTitleRow(param_1,aiStack_28);
        QString::~QString((QString *)aiStack_28);
        if (iVar1 == aiStack_28[0]) {
          FirstBaseWidget::SetSelectRow(param_1,0);
        }
      }
      return;
    }
    if (param_3 == 2) {
      FVar3 = **(FirstBaseWidget **)(param_4 + 4);
      param_1[0xad] = FVar3;
      if ((param_1[0xac] == (FirstBaseWidget)0x0) || (FVar3 == (FirstBaseWidget)0x0)) {
        QString::QString((QString *)aiStack_28,&DAT_0019f9df);
        iVar1 = FirstBaseWidget::GetTitleRow(param_1,aiStack_28);
        FirstBaseWidget::ShowListRow(param_1,iVar1);
        FVar3 = (FirstBaseWidget)0x0;
        QString::~QString((QString *)aiStack_28);
      }
      else {
        QString::QString((QString *)aiStack_28,&DAT_0019f9df);
        iVar1 = FirstBaseWidget::GetTitleRow(param_1,aiStack_28);
        FirstBaseWidget::HideListRow(param_1,iVar1);
        QString::~QString((QString *)aiStack_28);
      }
      FirstBaseWidget::UpdateSelectRow(param_1);
      QAbstractItemView::currentIndex();
      if (FVar3 != (FirstBaseWidget)0x0) {
        QString::QString((QString *)aiStack_28,&DAT_0019f9df);
        iVar1 = FirstBaseWidget::GetTitleRow(param_1,aiStack_28);
        QString::~QString((QString *)aiStack_28);
        if (iVar1 == aiStack_28[0]) {
          FirstBaseWidget::SetSelectRow(param_1,0);
        }
      }
      return;
    }
    if (param_3 == 0) {
      puVar2 = *(undefined4 **)(param_4 + 4);
      UnitSet::slot_setItem1_updata(param_1,*puVar2,puVar2[1],(uint)*(uint3 *)(puVar2 + 2));
      return;
    }
  }
  return;
}
