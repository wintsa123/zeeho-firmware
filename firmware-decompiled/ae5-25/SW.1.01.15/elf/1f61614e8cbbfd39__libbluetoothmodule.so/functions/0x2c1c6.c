// 功能：QSharedPointer 删除器（ModuleProperty）：析构两个 QSharedPointer<QStringList>（偏移 0xc、4）和 QString，再释放对象内存。
// 名称：deleter
// 地址：0x2c1c6
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::ModuleProperty,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::ModuleProperty,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  QString *this;

  this = *(QString **)(param_1 + 0xc);
  if (this == (QString *)0x0) {
    return;
  }
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)(this + 0xc));
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)(this + 4));
  QString::~QString(this);
  operator_delete(this);
  return;
}
