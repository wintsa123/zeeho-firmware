// 功能：QHash<QString,QVariant>::duplicateNode：在哈希拷贝/分离时为源节点构造新节点，复制哈希槽位、key 的 QString 数据指针并 ref，再用 QVariant 拷贝构造复制值，next 指针置空。
// 名称：duplicateNode
// 地址：0x4212b32e
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QVariant>::duplicateNode(QHashData::Node*, void*) */

void QHash<QString,QVariant>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  this = *(RefCount **)(param_1 + 8);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(RefCount **)((int)param_2 + 8) = this;
  QtPrivate::RefCount::ref(this);
  QVariant::QVariant((QVariant *)((int)param_2 + 0x10),(QVariant *)(param_1 + 0x10));
  return;
}
