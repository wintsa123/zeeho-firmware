// 功能：功能未能确认；可见对 unregister_net_sysctl_table、kfree 的调用。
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
