// 功能：功能未能确认；可见对 QTextDocument::documentLayout、QObject::connect 的调用。
// 名称：FUN_419097a6
// 地址：0x419097a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419097a6(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  Connection aCStack_1c [8];

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = QTextDocument::documentLayout();
  QObject::connect(aCStack_1c,uVar1,"2update(QRectF)",uVar2,"2updateRequest(QRectF)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,uVar1,"2updateBlock(QTextBlock)",uVar2,"1_q_updateBlock(QTextBlock)",0
                  );
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,uVar1,"2documentSizeChanged(QSizeF)",uVar2,
                   "2documentSizeChanged(QSizeF)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return;
}
