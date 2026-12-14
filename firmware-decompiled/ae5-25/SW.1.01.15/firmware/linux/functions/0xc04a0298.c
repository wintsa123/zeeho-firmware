// 功能：dentry LRU 隔离回调：检查 dentry 引用计数与状态，活跃项放回 LRU；可回收项从 LRU 摘下加入 shrink 列表；对 DCACHE_WILL_FREE 等状态做处理，供 shrinker 回收。
// 名称：dentry_lru_isolate
// 地址：0xc04a0298
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dentry_lru_isolate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (*(int *)(param_1 + -0x14) != 0) {
    uVar1 = *(uint *)(param_1 + -0x68);
    if (((uVar1 & 0x80400) != 0x80000) && (DAT_c0834778 == '\0')) {
      DAT_c0834778 = '\x01';
      warn_slowpath_null("fs/dcache.c",0x1aa);
      uVar1 = *(uint *)(param_1 + -0x68);
    }
    *(uint *)(param_1 + -0x68) = uVar1 & 0xfff7ffff;
    disableIRQinterrupts();
    DAT_c08198cc = DAT_c08198cc + -1;
    list_lru_isolate(param_2,param_1);
    return 0;
  }
  if ((*(uint *)(param_1 + -0x68) & 0x40) == 0) {
    d_lru_shrink_move(param_2,param_1 + -0x68,param_4);
    return 0;
  }
  *(uint *)(param_1 + -0x68) = *(uint *)(param_1 + -0x68) & 0xffffffbf;
  return 2;
}
