// 功能：RCU回调释放trie节点：按节点大小选择kmem_cache_free或kvfree。
// 名称：__node_free_rcu
// 地址：0xc067fe70
// 组件：Linux
// 反编译器：Ghidra 12.2

void __node_free_rcu(int param_1)

{
  if (*(char *)(param_1 + 0x19) == '\0') {
    kmem_cache_free(DAT_c0802e14);
    return;
  }
  kvfree(param_1,param_1);
  return;
}
