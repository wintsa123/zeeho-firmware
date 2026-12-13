// 功能：功能未能确认；可见对 QTextLayout::nextCursorPosition、internalDelete 的调用。
// 名称：del
// 地址：0x419100e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::del() */

void __thiscall QWidgetLineControl::del(QWidgetLineControl *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(this + 0x74);
  iVar1 = FUN_418e15f2();
  if (iVar1 == 0) {
    iVar1 = QTextLayout::nextCursorPosition(this + 0x84,*(undefined4 *)(this + 0x14),0);
    iVar1 = iVar1 - *(int *)(this + 0x14);
    while (bVar3 = iVar1 != 0, iVar1 = iVar1 + -1, bVar3) {
      internalDelete(this,false);
    }
  }
  else {
    removeSelectedText(this);
  }
  finishChange(this,iVar2,false,true);
  return;
}
