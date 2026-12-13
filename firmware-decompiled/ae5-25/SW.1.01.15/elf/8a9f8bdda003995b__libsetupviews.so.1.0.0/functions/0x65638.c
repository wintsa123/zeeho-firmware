// 功能：QHash：删除 Node2。
// 名称：deleteNode2
// 地址：0x65638
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QVariant>::deleteNode2(QHashData::Node*) */

void QHash<QString,QVariant>::deleteNode2(Node *param_1)

{
  QVariant::~QVariant((QVariant *)(param_1 + 0x10));
  QString::~QString((QString *)(param_1 + 8));
  return;
}
