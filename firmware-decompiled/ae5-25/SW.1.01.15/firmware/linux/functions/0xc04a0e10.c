// 功能：按超级块回收 dentry：遍历 sb->s_dentry_lru（list_lru_walk_node）并 shrink_dentry_list，循环到无可回收项，过程中 cond_resched。
// 名称：shrink_dcache_sb
// 地址：0xc04a0e10
// 组件：Linux
// 反编译器：Ghidra 12.2

void shrink_dcache_sb(int param_1)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  undefined4 ***pppuStack_1c;

  do {
    uStack_24 = 0x400;
    pppuStack_20 = &pppuStack_20;
    pppuStack_1c = &pppuStack_20;
    list_lru_walk_node(param_1 + 0x2b8,0,0xc04a0339,&pppuStack_20,&uStack_24);
    shrink_dentry_list(&pppuStack_20);
    _cond_resched();
    iVar1 = list_lru_count_node(param_1 + 0x2b8,0);
  } while (iVar1 != 0);
  return;
}
