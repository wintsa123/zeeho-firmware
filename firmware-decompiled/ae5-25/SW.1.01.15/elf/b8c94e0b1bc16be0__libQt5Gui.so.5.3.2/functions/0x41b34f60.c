// 功能：发出 QAbstractTextDocumentLayout 的 documentSizeChanged 信号。
// 名称：documentSizeChanged
// 地址：0x41b34f60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::documentSizeChanged(QSizeF const&) */

void __thiscall
QAbstractTextDocumentLayout::documentSizeChanged(QAbstractTextDocumentLayout *this,QSizeF *param_1)

{
  void *local_10;
  QSizeF *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
