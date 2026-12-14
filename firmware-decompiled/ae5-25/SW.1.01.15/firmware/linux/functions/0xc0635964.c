// 功能：释放 RTNL 锁并处理延迟 skb：取出全局延迟链表（_DAT_c084c0f8）并清零，mutex_unlock 后逐个 kfree_skb 并调用 _cond_resched。
// 名称：__rtnl_unlock
// 地址：0xc0635964
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __rtnl_unlock(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)_DAT_c084c0f8;
  _DAT_c084c0f8 = 0;
  mutex_unlock(&DAT_c082ef70);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    kfree_skb(piVar1);
    _cond_resched();
    piVar1 = (int *)iVar2;
  }
  return;
}
