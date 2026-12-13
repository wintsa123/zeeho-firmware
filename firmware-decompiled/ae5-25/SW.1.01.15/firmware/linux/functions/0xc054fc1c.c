// 功能：功能未能确认；时钟框架的注册路径（clk_hw_register_fixed_factor），调用 kmem_cache_alloc、clk_hw_register。
// 名称：clk_hw_register_fixed_factor
// 地址：0xc054fc1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int clk_hw_register_fixed_factor
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined4 *puStack_24;
  undefined1 uStack_20;
  uint uStack_1c;

  auStack_34[0] = param_3;
  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = param_5;
    *(undefined4 *)(iVar1 + 0x10) = param_6;
    uStack_1c = param_4 | 0x20;
    *(undefined4 **)(iVar1 + 8) = &uStack_2c;
    puStack_24 = auStack_34;
    puStack_28 = &DAT_c06ec098;
    uStack_20 = 1;
    uStack_2c = param_2;
    iVar2 = clk_hw_register(param_1,iVar1);
    if (iVar2 != 0) {
      kfree(iVar1);
      return iVar2;
    }
  }
  return iVar1;
}
