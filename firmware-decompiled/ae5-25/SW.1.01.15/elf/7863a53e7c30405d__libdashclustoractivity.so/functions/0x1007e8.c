// 功能：BaseWidget：更新 Optionalinformation2。
// 名称：updateOptionalinformation2
// 地址：0x1007e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::updateOptionalinformation2() */

void __thiscall BaseWidget::updateOptionalinformation2(BaseWidget *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc));
  property_set(*(undefined4 *)(this + *piVar1 * 4 + 0x24),"no");
  iVar4 = *(int *)(this + 0x1cc);
  iVar2 = *(int *)(*(int *)(this + 0x40) + 8);
  iVar3 = *(int *)(*(int *)(this + 0x40) + 0xc);
  *(int *)(this + 0x1cc) = iVar4 + 1;
  if (iVar3 - iVar2 <= iVar4 + 1) {
    *(undefined4 *)(this + 0x1cc) = 0;
  }
  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc));
  property_set(*(undefined4 *)(this + *piVar1 * 4 + 0x24),"yes");
  updateOptionalinformation2View(this);
  return;
}
