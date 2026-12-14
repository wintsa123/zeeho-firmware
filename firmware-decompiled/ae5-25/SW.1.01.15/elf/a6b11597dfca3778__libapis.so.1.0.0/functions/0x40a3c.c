// 功能：QHash<QString,unsigned char>::duplicateNode()：复制哈希节点：写入 next=0、hash 值、QString 键并递增键引用计数，同时复制字节值。
// 名称：duplicateNode
// 地址：0x40a3c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, unsigned char>::duplicateNode(QHashData::Node*, void*) */

void QHash<QString,unsigned_char>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  this = *(RefCount **)(param_1 + 8);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(RefCount **)((int)param_2 + 8) = this;
  QtPrivate::RefCount::ref(this);
  *(Node *)((int)param_2 + 0xc) = param_1[0xc];
  return;
}
