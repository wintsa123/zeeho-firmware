// 功能：淘汰超级块中未使用的 inode：遍历 sb->s_inodes，跳过仍有引用或正脏的 inode，把可回收项从 LRU 摘下放入 dispose 链表并批量 evict。
// 名称：evict_inodes
// 地址：0xc04a2f68
// 组件：Linux
// 反编译器：Ghidra 12.2

void evict_inodes(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piStack_20;
  undefined1 *puStack_1c;

  puStack_1c = (undefined1 *)&piStack_20;
  piStack_20 = (int *)&piStack_20;
LAB_c04a2f86:
  piVar1 = *(int **)(param_1 + 0x2e8);
  piVar2 = (int *)**(int **)(param_1 + 0x2e8);
  do {
    if ((int *)(param_1 + 0x2e8) == piVar1) {
      dispose_list(&piStack_20);
      return;
    }
    if ((piVar1[8] == 0) && ((piVar1[-0xc] & 0x38U) == 0)) {
      piVar1[-0xc] = piVar1[-0xc] | 0x20;
      inode_lru_list_del(piVar1 + -0x24);
      piVar3 = piVar1 + -2;
      piStack_20[1] = (int)piVar3;
      piVar1[-2] = (int)piStack_20;
      piVar1[-1] = (int)&piStack_20;
      piStack_20 = piVar3;
      if (*(int *)((uint)&piStack_20 & 0xffffe000) << 0x1e < 0) break;
    }
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  } while( true );
  _cond_resched();
  dispose_list(&piStack_20);
  goto LAB_c04a2f86;
}
