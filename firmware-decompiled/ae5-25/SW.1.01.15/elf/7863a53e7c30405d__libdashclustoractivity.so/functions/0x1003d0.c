// 功能：BaseWidget::button_click_up：可选信息 1 选择键；宿主 vtable+0xcc 返回 0 时把 this+0x3c 列表中当前项属性置 no，循环前移索引并把新项置 yes，刷新 updateOptionalinformation1View。
// 名称：button_click_up
// 地址：0x1003d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_click_up() */

void __thiscall BaseWidget::button_click_up(BaseWidget *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = (**(code **)(**(int **)(this + 0x44) + 0xcc))();
  if (iVar2 != 0) {
    return;
  }
  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  property_set(*(undefined4 *)(this + (*piVar1 + 6) * 4),"no");
  iVar4 = *(int *)(this + 0x1c8);
  iVar2 = *(int *)(*(int *)(this + 0x3c) + 8);
  iVar3 = *(int *)(*(int *)(this + 0x3c) + 0xc);
  *(int *)(this + 0x1c8) = iVar4 + 1;
  if (iVar3 - iVar2 <= iVar4 + 1) {
    *(undefined4 *)(this + 0x1c8) = 0;
  }
  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  property_set(*(undefined4 *)(this + (*piVar1 + 6) * 4),"yes");
  updateOptionalinformation1View(this);
  return;
}
