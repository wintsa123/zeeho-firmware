// 功能：QHash<AudioControl::AudioTag,QString>::duplicateNode()：复制哈希节点：写入 next=0、hash、AudioTag 键，复制 QString 值并递增其引用计数。
// 名称：duplicateNode
// 地址：0x40a58
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<AudioControl::AudioTag, QString>::duplicateNode(QHashData::Node*, void*) */

void QHash<AudioControl::AudioTag,QString>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  this = *(RefCount **)(param_1 + 0xc);
  *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)(param_1 + 8);
  *(RefCount **)((int)param_2 + 0xc) = this;
  QtPrivate::RefCount::ref(this);
  return;
}
