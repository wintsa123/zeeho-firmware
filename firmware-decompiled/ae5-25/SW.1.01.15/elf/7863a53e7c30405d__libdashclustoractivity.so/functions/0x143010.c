// 功能：功能未能确认；可见对 UpdataTimeshow、FirstBaseWidget::UpdateSelectRow 的调用。
// 名称：slot_UpdataTimeshow
// 地址：0x143010
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::slot_UpdataTimeshow() */

void __thiscall TimeSet::slot_UpdataTimeshow(TimeSet *this)

{
  int iVar1;

  iVar1 = UpdataTimeshow(this);
  if ((iVar1 == 0) || (-1 < *(int *)(*(int *)(this + 0x14) + 4) << 0x10)) {
    return;
  }
  FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
  return;
}
