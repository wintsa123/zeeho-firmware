// 功能：QHash：删除 Node2。
// 名称：deleteNode2
// 地址：0x41e97256
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QSharedPointer<QPixmap> >::deleteNode2(QHashData::Node*) */

void QHash<QString,QSharedPointer<QPixmap>>::deleteNode2(Node *param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_41e97230();
  }
  QString::~QString((QString *)(param_1 + 8));
  return;
}
