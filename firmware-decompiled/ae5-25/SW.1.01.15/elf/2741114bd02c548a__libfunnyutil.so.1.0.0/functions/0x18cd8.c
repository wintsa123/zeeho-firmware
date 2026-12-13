// 功能：通过过程链接表转发对 QList::node_copy 的调用。
// 名称：node_copy
// 地址：0x18cd8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::node_copy
          (QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *this,Node *param_1,Node *param_2,
          Node *param_3)

{
  node_copy(this,param_1,param_2,param_3);
  return;
}
