// 功能：注销指定接口的 IPv6 sysctl 表，释放复制出来的 ctl_table 数组并移除 net/ipv6/conf/<dev> 对应的 sysctl 注册。
// 名称：__addrconf_sysctl_unregister
// 地址：0xc069d704
// 组件：Linux
// 反编译器：Ghidra 12.2

void __addrconf_sysctl_unregister
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xb0) == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x14);
  unregister_net_sysctl_table();
  *(undefined4 *)(param_1 + 0xb0) = 0;
  kfree(uVar1,extraout_r1,extraout_r2,param_4);
  return;
}
