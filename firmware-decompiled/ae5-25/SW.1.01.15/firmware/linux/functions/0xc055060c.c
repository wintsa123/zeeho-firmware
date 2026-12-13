// 功能：功能未能确认；时钟框架的注册路径（clk_hw_register_composite），调用 kmem_cache_alloc、warn_slowpath_fmt、clk_hw_register。
// 名称：clk_hw_register_composite
// 地址：0xc055060c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int clk_hw_register_composite
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
              int param_5,int param_6,int param_7,int param_8,int param_9,int param_10,uint param_11
              )

{
  int iVar1;
  int iVar2;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  uint uStack_2c;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (iVar1 == 0) {
    return -0xc;
  }
  uStack_2c = param_11 | 0x20;
  uStack_3c = param_2;
  uStack_34 = param_3;
  uStack_30 = param_4;
  if (param_5 != 0 && param_6 != 0) {
    if (*(int *)(param_6 + 0x30) != 0) {
      iVar2 = *(int *)(param_6 + 0x2c);
      *(int *)(iVar1 + 0x68) = param_6;
      *(int *)(iVar1 + 0x5c) = param_5;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc05503b5;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x38) = 0xc05503c9;
      }
      if (*(int *)(param_6 + 0x28) != 0) {
        *(undefined4 *)(iVar1 + 0x34) = 0xc05504e1;
      }
      goto LAB_c05506a4;
    }
LAB_c0550782:
    iVar2 = -0x16;
  }
  else {
LAB_c05506a4:
    if (param_7 != 0 && param_8 != 0) {
      if (*(int *)(param_8 + 0x20) == 0) goto LAB_c0550782;
      iVar2 = *(int *)(param_8 + 0x28);
      *(undefined4 *)(iVar1 + 0x2c) = 0xc05503e1;
      if (iVar2 == 0) {
        if (*(int *)(param_8 + 0x24) != 0) {
          iVar2 = *(int *)(param_8 + 0x34);
          *(undefined4 *)(iVar1 + 0x30) = 0xc05503f9;
          goto joined_r0xc05507ae;
        }
        if (*(int *)(param_8 + 0x34) != 0) {
          warn_slowpath_fmt("drivers/clk/clk-composite.c",0x112,
                            "%s: missing round_rate op is required\n","clk_hw_register_composite");
        }
      }
      else {
        iVar2 = *(int *)(param_8 + 0x34);
        *(undefined4 *)(iVar1 + 0x34) = 0xc05504e1;
joined_r0xc05507ae:
        if (iVar2 != 0) {
          *(undefined4 *)(iVar1 + 0x40) = 0xc0550411;
        }
      }
      *(int *)(iVar1 + 0x6c) = param_8;
      *(int *)(iVar1 + 0x60) = param_7;
      if (((param_5 != 0 && param_6 != 0) && (*(int *)(param_6 + 0x2c) != 0)) &&
         (*(int *)(param_8 + 0x34) != 0)) {
        *(undefined4 *)(iVar1 + 0x44) = 0xc0550429;
      }
    }
    if (param_9 != 0 && param_10 != 0) {
      if (((*(int *)(param_10 + 0x18) == 0) || (*(int *)(param_10 + 0x10) == 0)) ||
         (*(int *)(param_10 + 0x14) == 0)) goto LAB_c0550782;
      *(int *)(iVar1 + 0x70) = param_10;
      *(undefined4 *)(iVar1 + 0x1c) = 0xc05504b9;
      *(int *)(iVar1 + 100) = param_9;
      *(undefined4 *)(iVar1 + 0x24) = 0xc05504a5;
      *(undefined4 *)(iVar1 + 0x20) = 0xc05504cd;
    }
    *(undefined4 **)(iVar1 + 8) = &uStack_3c;
    iStack_38 = iVar1 + 0xc;
    iVar2 = clk_hw_register(param_1,iVar1);
    if (iVar2 == 0) {
      if (*(int *)(iVar1 + 0x5c) != 0) {
        *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4) = *(undefined4 *)(iVar1 + 4);
      }
      if (*(int *)(iVar1 + 0x60) != 0) {
        *(undefined4 *)(*(int *)(iVar1 + 0x60) + 4) = *(undefined4 *)(iVar1 + 4);
      }
      if (*(int *)(iVar1 + 100) != 0) {
        *(undefined4 *)(*(int *)(iVar1 + 100) + 4) = *(undefined4 *)(iVar1 + 4);
      }
      return iVar1;
    }
  }
  kfree(iVar1);
  return iVar2;
}
