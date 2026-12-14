// 功能：销毁共享的模块属性对象，依次释放 +0xc 和 +4 的两个共享列表，析构首个字符串并释放对象。
// 名称：deleter
// 地址：0x41efe
// 组件：libmcucommodule.so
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
