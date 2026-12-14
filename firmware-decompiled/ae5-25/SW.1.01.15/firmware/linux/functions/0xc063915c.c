// 功能：向 netlink 消息填充 socket 内存统计：把 sk 的 rmem_alloc/wmem_alloc 等约 9 个内存计数字段打包为 36 字节属性交给 nla_put。
// 名称：sock_diag_put_meminfo
// 地址：0xc063915c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_diag_put_meminfo(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_3c = *(undefined4 *)(param_1 + 0x88);
  uStack_24 = *(undefined4 *)(param_1 + 0xcc);
  iStack_34 = *(int *)(param_1 + 200) + -1;
  uStack_2c = *(undefined4 *)(param_1 + 0x98);
  uStack_30 = *(undefined4 *)(param_1 + 0xd0);
  uStack_38 = *(undefined4 *)(param_1 + 0xac);
  uStack_20 = *(undefined4 *)(param_1 + 0x8c);
  uStack_28 = *(undefined4 *)(param_1 + 0xe4);
  uStack_1c = *(undefined4 *)(param_1 + 0xa8);
  nla_put(param_2,param_3,0x24,&uStack_3c);
  return;
}
