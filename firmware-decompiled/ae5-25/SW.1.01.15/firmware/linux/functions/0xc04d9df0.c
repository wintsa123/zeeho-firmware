// 功能：卸载 FAT 超级块：fat_set_state 清除脏标志，iput 释放根 inode，释放 sb 私有数据。
// 名称：fat_put_super
// 地址：0xc04d9df0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_put_super(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 600);
  fat_set_state(param_1,0);
  iput(*(undefined4 *)(iVar1 + 0xa0));
  iput(*(undefined4 *)(iVar1 + 0x9c));
  call_rcu_sched(iVar1 + 0x8c0,0xc04d9e25);
  return;
}
