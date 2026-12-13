// 功能：功能未能确认；可见对 QList、QString 的调用。
// 名称：deleter
// 地址：0x421e56ea
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<_DependModuleInfo,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<_DependModuleInfo,QtSharedPointer::NormalDeleter>::deleter
               (ExternalRefCountData *param_1)

{
  QString *this;

  this = *(QString **)(param_1 + 0xc);
  if (this == (QString *)0x0) {
    return;
  }
  QList<QString>::~QList((QList<QString> *)(this + 4));
  QString::~QString(this);
  operator_delete(this,8);
  return;
}
