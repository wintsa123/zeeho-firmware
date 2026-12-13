// 功能：功能未能确认；可见对 disableIRQinterrupts、free_pages_exact 的调用。
// 名称：_DefaultFree
// 地址：0xc056fcd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _DefaultFree(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  undefined4 *puVar7;

  iVar3 = *(int *)(param_2 + 0xc);
  piVar1 = *(int **)(param_1 + 0x2c);
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      if (*(int *)(param_2 + 0x14) == 0) {
        puVar4 = *(uint **)(*(int *)(param_2 + 4) + iVar2 * 4);
        disableIRQinterrupts();
        *puVar4 = *puVar4 & 0xfffffbff;
      }
      else {
        iVar3 = (iVar2 + (*(int *)(param_2 + 4) - _DAT_c08424f8 >> 5)) * 0x20;
        disableIRQinterrupts();
        *(uint *)(_DAT_c08424f8 + iVar3) = *(uint *)(_DAT_c08424f8 + iVar3) & 0xfffffbff;
      }
      iVar2 = iVar2 + 1;
      *piVar1 = *piVar1 + -0x1000;
      iVar3 = *(int *)(param_2 + 0xc);
    } while (iVar2 < iVar3);
  }
  if (*(int *)(param_2 + 0x14) != 0) {
    if (*(int *)(param_2 + 0x18) == 1) {
      free_pages_exact((*(int *)(param_2 + 4) - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,
                       iVar3 << 0xc,0,param_4);
      return;
    }
    __free_pages(*(undefined4 *)(param_2 + 4),0x20 - LZCOUNT(iVar3 * 0x1000 - 1U >> 0xc),
                 *(int *)(param_2 + 0x18),param_4);
    return;
  }
  puVar7 = *(undefined4 **)(param_2 + 4);
  if (iVar3 != 0) {
    puVar5 = puVar7;
    do {
      puVar6 = puVar5 + 1;
      __free_pages(*puVar5,0);
      puVar5 = puVar6;
    } while (puVar7 + iVar3 != puVar6);
  }
  if (puVar7 < (undefined4 *)0xff800000 &&
      (undefined4 *)(_DAT_c0842508 + 0x800000U & 0xff800000) <= puVar7) {
    vfree(puVar7);
    return;
  }
  kfree();
  return;
}
