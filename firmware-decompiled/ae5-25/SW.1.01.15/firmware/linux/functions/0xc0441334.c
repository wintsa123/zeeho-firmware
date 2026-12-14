// 功能：devres 资源匹配函数：比较已登记的 IRQ 资源与目标 irq/dev_id 是否对应
// 名称：devm_irq_match
// 地址：0xc0441334
// 组件：Linux
// 反编译器：Ghidra 12.2

bool devm_irq_match(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;

  if (*param_2 == *param_3) {
    bVar1 = param_2[1] == param_3[1];
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
