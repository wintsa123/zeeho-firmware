// 功能：QStringList 的 QSharedPointer 删除器：析构 QList<QString> 并释放其 4 字节对象。
// 名称：deleter
// 地址：0x656c6
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  QList<QString> *this;

  this = *(QList<QString> **)(param_1 + 0xc);
  if (this == (QList<QString> *)0x0) {
    return;
  }
  QList<QString>::~QList(this);
  operator_delete(this,4);
  return;
}
