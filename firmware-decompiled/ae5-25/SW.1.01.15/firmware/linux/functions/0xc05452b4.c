// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：gic_irq_set_vcpu_affinity
// 地址：0xc05452b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_irq_set_vcpu_affinity(int param_1,int param_2)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 0xc);
  if (puVar1[1] != 0) {
    return 0xffffffea;
  }
  if (param_2 == 0) {
    *puVar1 = *puVar1 & 0xffefffff;
    return 0;
  }
  *puVar1 = *puVar1 | 0x100000;
  return 0;
}
