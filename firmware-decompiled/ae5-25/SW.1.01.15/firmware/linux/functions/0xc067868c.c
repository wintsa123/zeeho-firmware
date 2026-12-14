// 功能：注销并释放设备 IPv4 sysctl 表：取出已注册的 ctl_table 头，清空指针，调用 unregister_net_sysctl_table 后 kfree 分配的表副本。
// 名称：__devinet_sysctl_unregister
// 地址：0xc067868c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __devinet_sysctl_unregister(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *param_1 = 0;
  unregister_net_sysctl_table(*puVar1);
  kfree(puVar1);
  return;
}
