// 功能：取控制块 +0xc 的字符串列表，非空时先析构 QList 再释放对象存储。
// 名称：deleter
// 地址：0x41e0a
// 组件：libmcucommodule.so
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
