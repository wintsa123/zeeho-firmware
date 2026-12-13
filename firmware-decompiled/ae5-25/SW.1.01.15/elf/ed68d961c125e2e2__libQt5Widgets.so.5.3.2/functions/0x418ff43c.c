// 功能：构造 QTextBrowser 对象。
// 名称：QTextBrowser
// 地址：0x418ff43c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::QTextBrowser(QWidget*) */

QTextBrowser * __thiscall QTextBrowser::QTextBrowser(QTextBrowser *this,QWidget *param_1)

{
  QTextEditPrivate *pQVar1;

  pQVar1 = operator_new(0x1dc);
  FUN_418fc360();
  *(undefined ***)pQVar1 = &PTR_FUN_418ffe90_1_41a2b744;
  *(undefined4 **)(pQVar1 + 0x1c0) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar1 + 0x1c4) = &QArrayData::shared_null;
  QUrl::QUrl((QUrl *)(pQVar1 + 0x1c8));
  QUrl::QUrl((QUrl *)(pQVar1 + 0x1cc));
  *(undefined4 **)(pQVar1 + 0x1d0) = &QListData::shared_null;
  *(undefined4 *)(pQVar1 + 0x1d4) = 0x1000000;
  QCursor::QCursor((QCursor *)(pQVar1 + 0x1d8));
  QTextEdit::QTextEdit((QTextEdit *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2b780;
  *(undefined ***)(this + 8) = &PTR__QTextBrowser_41a2b888;
  FUN_418ff386(*(undefined4 *)(this + 4));
  return this;
}
