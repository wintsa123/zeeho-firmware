// 功能：功能未能确认；可见对 dev_get_by_name_rcu、disableIRQinterrupts 的调用。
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
