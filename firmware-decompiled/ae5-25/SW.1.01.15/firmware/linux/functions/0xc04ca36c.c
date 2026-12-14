// 功能：sysctl 目录项 revalidate 回调：若查询标志包含第 6 位（param_2 << 25 为负，对应 RCU 路径标志）则返回 -ECHILD 让 VFS 重走引用检查；否则检查 inode 关联 sysctl header（inode-0x18）的 +0x10 注销标志，为 0 返回 1 表示目录项有效，否则返回 0。
// 名称：proc_sys_revalidate
// 地址：0xc04ca36c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_sys_revalidate(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 << 0x19 < 0) {
    uVar1 = 0xfffffff6;
  }
  else {
    uVar1 = (uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + -0x18) + 0x10) == 0);
  }
  return uVar1;
}
