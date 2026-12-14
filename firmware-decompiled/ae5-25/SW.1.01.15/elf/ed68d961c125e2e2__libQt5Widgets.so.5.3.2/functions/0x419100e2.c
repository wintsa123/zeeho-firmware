// 功能：实现 del：处理相关业务逻辑；调用 QWidgetLineControl::del、FUN_418e15f2、QTextLayout::nextCursorPosition、internalDelete、removeSelectedText，根据条件分支处理，包含循环遍历，返回处理结果。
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
