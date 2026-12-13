// 功能：QHash：删除 Node2。
// 名称：deleteNode2
// 地址：0x40aea
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<AudioControl::AudioTag, QString>::deleteNode2(QHashData::Node*) */

void QHash<AudioControl::AudioTag,QString>::deleteNode2(Node *param_1)

{
  QString::~QString((QString *)(param_1 + 0xc));
  return;
}
