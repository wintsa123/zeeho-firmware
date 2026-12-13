// 功能：发出 QAbstractTextDocumentLayout 的 update 信号。
// 名称：update
// 地址：0x41b34f0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::update(QRectF const&) */

void __thiscall
QAbstractTextDocumentLayout::update(QAbstractTextDocumentLayout *this,QRectF *param_1)

{
  void *local_10;
  QRectF *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
