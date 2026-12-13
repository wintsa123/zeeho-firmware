// 功能：功能未能确认；可见对 kmem_cache_alloc、clk_hw_register 的调用。
// 名称：_register_divider
// 地址：0xc054f464
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _register_divider(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,
                     undefined4 param_5,byte param_6,byte param_7,byte param_8,undefined4 param_9,
                     undefined4 param_10)

{
  int iVar1;
  int iVar2;
  int aiStack_3c [2];
  undefined4 uStack_34;
  undefined *puStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  uint uStack_24;

  aiStack_3c[0] = param_3;
  if (((param_8 & 8) == 0) || ((uint)param_7 + (uint)param_6 < 0x11)) {
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (iVar1 == 0) {
      iVar1 = -0xc;
    }
    else {
      puStack_30 = &DAT_c06ebff8;
      uStack_24 = param_4 | 0x20;
      if ((param_8 & 0x20) != 0) {
        puStack_30 = &DAT_c06ec048;
      }
      piStack_2c = (int *)0x0;
      if (aiStack_3c[0] != 0) {
        piStack_2c = aiStack_3c;
      }
      uStack_28 = aiStack_3c[0] != 0;
      *(byte *)(iVar1 + 0x10) = param_6;
      *(undefined4 *)(iVar1 + 0x18) = param_10;
      *(undefined4 *)(iVar1 + 0xc) = param_5;
      *(byte *)(iVar1 + 0x11) = param_7;
      *(undefined4 **)(iVar1 + 8) = &uStack_34;
      *(byte *)(iVar1 + 0x12) = param_8;
      *(undefined4 *)(iVar1 + 0x14) = param_9;
      uStack_34 = param_2;
      iVar2 = clk_hw_register(param_1,iVar1);
      if (iVar2 != 0) {
        kfree(iVar1);
        return iVar2;
      }
    }
  }
  else {
    printk(&DAT_c0763cf0);
    iVar1 = -0x16;
  }
  return iVar1;
}
