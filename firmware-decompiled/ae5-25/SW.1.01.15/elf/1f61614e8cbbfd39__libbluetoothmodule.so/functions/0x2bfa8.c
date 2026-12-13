// 功能：功能未能确认；可见对 QSharedPointer、QString 的调用。
// 名称：deleter
// 地址：0x2bfa8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::ImplicitSource,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::ImplicitSource,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  QString *this;

  this = *(QString **)(param_1 + 0xc);
  if (this == (QString *)0x0) {
    return;
  }
  QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)(this + 0xc));
  QString::~QString(this);
  operator_delete(this);
  return;
}
