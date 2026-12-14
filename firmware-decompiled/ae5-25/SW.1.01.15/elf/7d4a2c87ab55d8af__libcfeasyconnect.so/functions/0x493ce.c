// 功能：QStringList 的 Qt 共享指针自定义 deleter：取控制块 +0xc 处的 QList 指针，析构后 operator delete。
// 名称：deleter
// 地址：0x493ce
// 组件：libcfeasyconnect.so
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
  operator_delete(this);
  return;
}
