// 功能：按名称查找网络设备并增加引用计数：调用 dev_get_by_name_rcu 后关中断递增引用（dev_hold），返回带引用 dev 或 NULL。
// 名称：dev_get_by_name
// 地址：0xc062414c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_get_by_name(void)

{
  int iVar1;

  iVar1 = dev_get_by_name_rcu();
  if (iVar1 != 0) {
    disableIRQinterrupts();
    **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + 1;
  }
  return;
}
