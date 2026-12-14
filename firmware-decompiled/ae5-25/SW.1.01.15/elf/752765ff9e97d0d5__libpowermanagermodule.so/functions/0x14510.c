// 功能：spappframework::ModuleProperty 的 QSharedPointer 删除器：析构 +0xc 与 +4 两个 QSharedPointer<QStringList>、+0 的 QString，再释放 0x18 字节对象。
// 名称：deleter
// 地址：0x14510
// 组件：libpowermanagermodule.so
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
  operator_delete(this,0x18);
  return;
}
