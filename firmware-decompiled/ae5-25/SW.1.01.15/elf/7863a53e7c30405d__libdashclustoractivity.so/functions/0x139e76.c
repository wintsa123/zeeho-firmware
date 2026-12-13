// 功能：功能未能确认；可见对 QList、FirstBaseWidget::HideListRow 的调用。
// 名称：List_ctrl
// 地址：0x139e76
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLight::List_ctrl(bool) */

void AmbientLight::List_ctrl(bool param_1)

{
  FirstBaseWidget *this;
  int in_r1;
  int iVar1;
  int local_1c [2];

  this = (FirstBaseWidget *)(uint)param_1;
  local_1c[0] = in_r1;
  QList<configListItem>::QList((QList<configListItem> *)local_1c,(QList *)(this + 0x8c));
  for (iVar1 = 1; iVar1 < *(int *)(local_1c[0] + 0xc) - *(int *)(local_1c[0] + 8); iVar1 = iVar1 + 1
      ) {
    if (in_r1 == 0) {
      FirstBaseWidget::HideListRow(this,iVar1);
    }
    else {
      FirstBaseWidget::ShowListRow(this,iVar1);
    }
  }
  QList<configListItem>::~QList((QList<configListItem> *)local_1c);
  return;
}
