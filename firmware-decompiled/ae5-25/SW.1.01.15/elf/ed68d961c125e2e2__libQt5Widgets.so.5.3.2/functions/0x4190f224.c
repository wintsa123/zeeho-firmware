// 功能：QWidgetLineControl：发出 CursorPositionChanged。
// 名称：emitCursorPositionChanged
// 地址：0x4190f224
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::emitCursorPositionChanged() */

void __thiscall QWidgetLineControl::emitCursorPositionChanged(QWidgetLineControl *this)

{
  int iVar1;
  int iVar2;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar2 = *(int *)(this + 0x14);
  iVar1 = *(int *)(this + 0x3c);
  if (iVar2 != iVar1) {
    *(int *)(this + 0x3c) = iVar2;
    cursorPositionChanged(this,iVar1,iVar2);
    iVar1 = FUN_418e15f2(this);
    if (iVar1 == 0) {
      local_14 = *(undefined4 *)(this + 0x14);
      local_1c = *(undefined4 *)(*(int *)(this + 4) + 8);
      local_18 = 0xffffffff;
      local_24 = &PTR_LAB_418fe61e_1_41a2b594;
      local_20 = 0x11b;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_24);
    }
  }
  return;
}
