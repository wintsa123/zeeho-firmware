// 功能：开始遍历指定 netlink 协议的 socket 哈希：按协议号选 nl_table，调用 rhashtable_walk_enter/start，把 -EAGAIN 归一化为 0。
// 名称：netlink_walk_start
// 地址：0xc064625c
// 组件：Linux
// 反编译器：Ghidra 12.2

int netlink_walk_start(int param_1)

{
  int iVar1;

  rhashtable_walk_enter(*(int *)(param_1 + 0x20) * 0x8c + DAT_c0801960,param_1);
  iVar1 = rhashtable_walk_start(param_1);
  if (iVar1 == -0xb) {
    iVar1 = 0;
  }
  return iVar1;
}
