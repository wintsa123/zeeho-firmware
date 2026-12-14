// 功能：释放分片队列rbtree上的所有skb片段：rb_first/rb_next遍历并rb_erase摘除，对每个skb调用kfree_skb。
// 名称：inet_frag_rbtree_purge
// 地址：0xc0681200
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_frag_rbtree_purge(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = rb_first();
  if (iVar1 == 0) {
    return 0;
  }
  iVar4 = 0;
  do {
    iVar2 = rb_next(iVar1);
    rb_erase(iVar1,param_1);
    do {
      iVar3 = *(int *)(iVar1 + 0x30);
      iVar4 = iVar4 + *(int *)(iVar1 + 0xac);
      kfree_skb();
      iVar1 = iVar3;
    } while (iVar3 != 0);
    iVar1 = iVar2;
  } while (iVar2 != 0);
  return iVar4;
}
