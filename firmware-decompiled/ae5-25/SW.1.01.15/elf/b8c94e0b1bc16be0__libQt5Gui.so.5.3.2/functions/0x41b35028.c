// 功能：构造 QAbstractTextDocumentLayout 对象。
// 名称：QAbstractTextDocumentLayout
// 地址：0x41b35028
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::QAbstractTextDocumentLayout(QAbstractTextDocumentLayoutPrivate&,
   QTextDocument*) */

QAbstractTextDocumentLayout * __thiscall
QAbstractTextDocumentLayout::QAbstractTextDocumentLayout
          (QAbstractTextDocumentLayout *this,QAbstractTextDocumentLayoutPrivate *param_1,
          QTextDocument *param_2)

{
  undefined4 uVar1;
  int iVar2;

  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,(QObject *)param_2);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf216c;
  *(QTextDocument **)(iVar2 + 0x48) = param_2;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  if (param_2 != (QTextDocument *)0x0) {
    uVar1 = QTextDocument::docHandle(param_2);
    *(undefined4 *)(iVar2 + 0x4c) = uVar1;
  }
  return this;
}
