// 功能：spappframework::ModuleProperty 共享指针的自定义删除器：析构两个 QSharedPointer<QStringList> 成员与 QString 基类后释放对象内存。
// 名称：deleter
// 地址：0x24d38
// 组件：libeasyconnectmodule.so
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
