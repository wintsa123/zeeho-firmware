// 功能：实现 documentLayout：处理相关业务逻辑；调用 QTextDocument::documentLayout、operator_new、QTextDocumentLayout::QTextDocumentLayout、FUN_41b2db76，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：documentLayout
// 地址：0x41b28396
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::documentLayout() const */

undefined4 __thiscall QTextDocument::documentLayout(QTextDocument *this)

{
  QTextDocumentLayout *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x94) == 0) {
    this_00 = operator_new(8);
    QTextDocumentLayout::QTextDocumentLayout(this_00,this);
    FUN_41b2db76(iVar1,this_00);
  }
  return *(undefined4 *)(iVar1 + 0x94);
}
