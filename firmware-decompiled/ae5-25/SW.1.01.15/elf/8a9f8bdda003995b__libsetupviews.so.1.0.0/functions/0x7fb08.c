// 功能：调用 QObject::connect 连接 Qt 信号与接收端。
// 名称：sigConnectSlot
// 地址：0x7fb08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBtView::sigConnectSlot() */

void SetupBtView::sigConnectSlot(void)

{
  Connection aCStack_c [4];

  QObject::connect(aCStack_c);
  QMetaObject::Connection::~Connection(aCStack_c);
  return;
}
