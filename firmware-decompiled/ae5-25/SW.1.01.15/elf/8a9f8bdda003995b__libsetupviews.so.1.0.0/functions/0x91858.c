// 功能：Qt 共享指针 _FilterInfo 的自定义 deleter：析构对象内两个 QString 成员并释放 0x20 字节内存。
// 名称：deleter
// 地址：0x91858
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<_FilterInfo,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::ExternalRefCountWithCustomDeleter<_FilterInfo,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  QString *this;

  this = *(QString **)(param_1 + 0xc);
  if (this == (QString *)0x0) {
    return;
  }
  QString::~QString(this + 4);
  QString::~QString(this);
  operator_delete(this,0x20);
  return;
}
