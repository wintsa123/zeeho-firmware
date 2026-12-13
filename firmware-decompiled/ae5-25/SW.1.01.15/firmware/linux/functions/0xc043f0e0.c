// 功能：禁用 irq。
// 名称：disable_irq
// 地址：0xc043f0e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void disable_irq(undefined4 param_1)

{
  int iVar1;

  iVar1 = __disable_irq_nosync();
  if (iVar1 == 0) {
    synchronize_irq(param_1);
    return;
  }
  return;
}
