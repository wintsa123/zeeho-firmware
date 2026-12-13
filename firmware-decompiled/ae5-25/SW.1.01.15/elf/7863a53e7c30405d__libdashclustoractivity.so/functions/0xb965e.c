// 功能：功能未能确认；可见对 QList 的调用。
// 名称：deleter
// 地址：0xb965e
// 组件：libdashclustoractivity.so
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
