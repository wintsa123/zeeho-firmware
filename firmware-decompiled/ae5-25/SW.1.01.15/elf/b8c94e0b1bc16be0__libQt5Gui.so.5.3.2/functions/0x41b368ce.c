// 功能：功能未能确认；可见对 QTextDocument::pageSize、dynamicDocumentSize 的调用。
// 名称：dynamicPageCount
// 地址：0x41b368ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::dynamicPageCount() const */

int __thiscall QTextDocumentLayout::dynamicPageCount(QTextDocumentLayout *this)

{
  float fVar1;
  float extraout_s1;
  float extraout_s1_00;
  int iVar2;

  QTextDocument::pageSize(*(QTextDocument **)(*(int *)(this + 4) + 0x48));
  if (extraout_s1 < 0.0) {
    iVar2 = 1;
  }
  else {
    dynamicDocumentSize(this);
    fVar1 = ceilf(extraout_s1_00 / extraout_s1);
    iVar2 = (int)fVar1;
  }
  return iVar2;
}
