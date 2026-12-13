// 功能：析构 QPlainTextEdit 对象。
// 名称：~QPlainTextEdit
// 地址：0x41913c5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::~QPlainTextEdit() */

QPlainTextEdit * __thiscall QPlainTextEdit::~QPlainTextEdit(QPlainTextEdit *this)

{
  QPlainTextDocumentLayout *this_00;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(undefined ***)(this + 8) = &PTR__QPlainTextEdit_41a2c430;
  iVar1 = *(int *)(iVar2 + 0x1b4);
  *(undefined ***)this = &PTR_metaObject_41a2c33c;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) &&
     (*(QPlainTextDocumentLayout **)(iVar2 + 0x1b8) != (QPlainTextDocumentLayout *)0x0)) {
    iVar1 = QPlainTextDocumentLayout::priv(*(QPlainTextDocumentLayout **)(iVar2 + 0x1b8));
    iVar1 = *(int *)(iVar1 + 0x60);
    if (iVar1 == iVar2) {
      this_00 = (QPlainTextDocumentLayout *)0x0;
      if ((*(int *)(iVar1 + 0x1b4) != 0) &&
         (this_00 = (QPlainTextDocumentLayout *)0x0, *(int *)(*(int *)(iVar1 + 0x1b4) + 4) != 0)) {
        this_00 = *(QPlainTextDocumentLayout **)(iVar1 + 0x1b8);
      }
      iVar1 = QPlainTextDocumentLayout::priv(this_00);
      *(undefined4 *)(iVar1 + 0x60) = 0;
    }
  }
  QAbstractScrollArea::~QAbstractScrollArea((QAbstractScrollArea *)this);
  return this;
}
