// 功能：QHash：删除 Node2。
// 名称：deleteNode2
// 地址：0x115a10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QHash<QByteArray, QWidget* (*)(QWidget*)>::deleteNode2(QHashData::Node*) */

void QHash<QByteArray,QWidget*(*)(QWidget*)>::deleteNode2(Node *param_1)

{
  QByteArray::~QByteArray((QByteArray *)(param_1 + 8));
  return;
}
