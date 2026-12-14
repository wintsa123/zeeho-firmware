// 功能：QHash<QString,QString>::duplicateNode()：复制哈希节点：写入 next=0、hash，复制 QString 键与值并分别递增两个字符串的引用计数。
// 名称：duplicateNode
// 地址：0x40a6c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QString>::duplicateNode(QHashData::Node*, void*) */

void QHash<QString,QString>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *pRVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  pRVar1 = *(RefCount **)(param_1 + 8);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar2;
  *(RefCount **)((int)param_2 + 8) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 0xc);
  *(RefCount **)((int)param_2 + 0xc) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  return;
}
