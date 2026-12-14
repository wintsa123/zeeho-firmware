// 功能：计算 I2C 适配器在 mux 树中的深度：沿 parent 链逐级向上统计经过的 I2C 适配器数量，超过 7 层时通过 warn_slowpath_fmt 报告深度超过 lockdep 子类限制。
// 名称：i2c_adapter_depth
// 地址：0xc05ebed8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint i2c_adapter_depth(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;

  piVar1 = *(int **)(param_1 + 0x38);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = 0;
    do {
      if (((undefined *)piVar1[0xc] != &DAT_c082bd0c) || (piVar1 == (int *)0x38)) break;
      piVar1 = (int *)*piVar1;
      uVar2 = uVar2 + 1;
    } while (piVar1 != (int *)0x0);
    if ((7 < uVar2) && (DAT_c0834808 == '\0')) {
      DAT_c0834808 = '\x01';
      warn_slowpath_fmt("drivers/i2c/i2c-core.c",0x59c,
                        "adapter depth exceeds lockdep subclass limit\n",&DAT_c0834808,param_4);
    }
  }
  return uVar2;
}
