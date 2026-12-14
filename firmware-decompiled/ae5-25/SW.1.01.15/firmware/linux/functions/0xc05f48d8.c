// 功能：创建 TRB ring：分配 ring 结构与 DMA 一致性内存（按 num_trbs*0x20），初始化互斥锁，并把最后一项设置为 LINK 回绕到首项。
// 名称：trb_ring_new
// 地址：0xc05f48d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f4962) */
/* WARNING: Removing unreachable block (ram,0xc05f496c) */
/* WARNING: Removing unreachable block (ram,0xc05f4986) */

int * trb_ring_new(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_84;
  int aiStack_7c [4];
  int iStack_6c;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;

  uStack_18 = 0x3c;
  uStack_1c = 0x24000c0;
  uStack_20 = 0x3c;
  uStack_24 = 0x24080c0;
  piStack_14 = (int *)__kmalloc(0x3c,0x24080c0);
  if (piStack_14 < (int *)0xfffff001) {
    iStack_3c = param_1 << 5;
    piStack_40 = piStack_14 + 1;
    uStack_28 = 0;
    uStack_34 = 0x24000c0;
    uStack_38 = 0;
    uStack_44 = 0x24000c0;
    uStack_48 = 0;
    uStack_4c = 0;
    uStack_50 = 0;
    piStack_54 = &DAT_c0805024;
    piStack_30 = piStack_40;
    iStack_2c = iStack_3c;
    piStack_c = piStack_14;
    iVar1 = dma_alloc_from_coherent(0,iStack_3c,piStack_40,aiStack_7c);
    if (iVar1 == 0) {
      if (*piStack_54 == 0) {
        iStack_10 = 0;
      }
      else {
        iStack_10 = (*(code *)*piStack_54)(uStack_38,iStack_3c,piStack_40,uStack_44,uStack_48);
        iStack_60 = *piStack_40;
        uStack_58 = uStack_38;
        iStack_5c = iStack_3c;
        aiStack_7c[0] = iStack_10;
        iStack_64 = iStack_10;
      }
    }
    else {
      iStack_10 = aiStack_7c[0];
    }
    if (iStack_10 == 0) {
      kfree(piStack_c);
      piStack_c = (int *)0x0;
    }
    else {
      *piStack_c = iStack_10;
      piStack_c[4] = *piStack_c;
      piStack_c[3] = piStack_c[4];
      piStack_c[2] = param_1;
      piStack_c[0xc] = 0;
      piStack_68 = piStack_c + 9;
      iStack_6c = param_1 + -2;
      *piStack_68 = iStack_6c;
      piStack_c[10] = (int)(piStack_c + 10);
      piStack_c[0xb] = (int)(piStack_c + 10);
      __mutex_init(piStack_c + 6,"&ring->lock",&DAT_c084b028);
      iStack_84 = param_1 + -1;
      iVar1 = *piStack_c + iStack_84 * 0x20;
      *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0xf | 0x20;
      *(int *)(iStack_84 * 0x20 + *piStack_c + 8) = piStack_c[1];
      *(int *)(iStack_84 * 0x20 + *piStack_c + 0xc) = *piStack_c;
      while (iVar1 = iStack_84 + -1, iStack_84 != 0) {
        iVar2 = *piStack_c + iVar1 * 0x20;
        *(byte *)(iVar2 + 4) = *(byte *)(iVar2 + 4) & 0xf | 0x10;
        iVar2 = iVar1 * 0x20 + *piStack_c;
        *(undefined1 *)(iVar2 + 0x1c) = 0;
        *(undefined1 *)(iVar2 + 0x1d) = 0;
        *(undefined1 *)(iVar2 + 0x1e) = 0;
        *(undefined1 *)(iVar2 + 0x1f) = 0;
        iStack_84 = iVar1;
      }
    }
  }
  else {
    piStack_c = (int *)0x0;
  }
  return piStack_c;
}
