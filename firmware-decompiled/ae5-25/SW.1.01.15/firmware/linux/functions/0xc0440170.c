// 功能：移除 percpu_irq。
// 名称：remove_percpu_irq
// 地址：0xc0440170
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_percpu_irq(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = irq_to_desc();
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x3c) << 0xe)) {
    return;
  }
  __free_percpu_irq(param_1,*(undefined4 *)(param_2 + 8),extraout_r2,param_4);
  return;
}
