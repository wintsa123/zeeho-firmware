// 功能：功能未能确认；可见对 rb_first、rb_next 的调用。
// 名称：skb_rbtree_purge
// 地址：0xc061fcf8
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_rbtree_purge(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = rb_first();
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = 0;
  do {
    iVar2 = rb_next(iVar1);
    rb_erase(iVar1,param_1);
    iVar3 = iVar3 + *(int *)(iVar1 + 0xac);
    kfree_skb(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != 0);
  return iVar3;
}
