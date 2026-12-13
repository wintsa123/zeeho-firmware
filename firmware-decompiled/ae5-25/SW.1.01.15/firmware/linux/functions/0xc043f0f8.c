// 功能：禁用 hardirq。
// 名称：disable_hardirq
// 地址：0xc043f0f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 disable_hardirq(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __disable_irq_nosync();
  if (iVar1 == 0) {
    uVar2 = synchronize_hardirq(param_1);
    return uVar2;
  }
  return 0;
}
