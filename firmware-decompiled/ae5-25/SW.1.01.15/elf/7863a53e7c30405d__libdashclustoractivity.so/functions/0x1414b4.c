// 功能：功能未能确认；可见对 QList、FirstBaseWidget::SetStateData 的调用。
// 名称：slot_setItem1_updata
// 地址：0x1414b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LanguageSet::slot_setItem1_updata(_tStrInfo_SetIt1) */

void __thiscall LanguageSet::slot_setItem1_updata(LanguageSet *this,uint param_2)

{
  uint uVar1;
  int local_14;

  QList<configListItem>::QList((QList<configListItem> *)&local_14,(QList *)(this + 0x8c));
  for (uVar1 = 0; (int)uVar1 < *(int *)(local_14 + 0xc) - *(int *)(local_14 + 8); uVar1 = uVar1 + 1)
  {
    FirstBaseWidget::SetStateData
              ((FirstBaseWidget *)this,uVar1,(uint)((param_2 >> 8 & 0xff) == uVar1),true);
  }
  FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
  QList<configListItem>::~QList((QList<configListItem> *)&local_14);
  return;
}
