// 功能：QHash<QString,int> 节点复制：复制 key 时递增 QString 引用并拷贝整型值。
// 名称：duplicateNode
// 地址：0x41e9f4cc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, int>::duplicateNode(QHashData::Node*, void*) */

void QHash<QString,int>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  this = *(RefCount **)(param_1 + 8);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(RefCount **)((int)param_2 + 8) = this;
  QtPrivate::RefCount::ref(this);
  *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}
