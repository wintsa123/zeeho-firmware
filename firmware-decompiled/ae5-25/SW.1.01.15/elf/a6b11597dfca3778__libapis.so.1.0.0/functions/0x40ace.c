// 功能：QHash：删除 Node2。
// 名称：deleteNode2
// 地址：0x40ace
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QString>::deleteNode2(QHashData::Node*) */

void QHash<QString,QString>::deleteNode2(Node *param_1)

{
  QString::~QString((QString *)(param_1 + 0xc));
  QString::~QString((QString *)(param_1 + 8));
  return;
}
