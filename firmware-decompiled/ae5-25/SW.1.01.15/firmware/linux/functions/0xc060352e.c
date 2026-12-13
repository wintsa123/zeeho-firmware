// 功能：功能未能确认；可见对 crypto_ctx_init、sp_dma_pool_alloc 的调用。
// 名称：sp_ahash_cra_init
// 地址：0xc060352e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_ahash_cra_init(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;

  piVar2 = (int *)(param_1 + 0x40);
  iVar3 = *(int *)(param_1 + 0x20);
  iVar1 = crypto_ctx_init(piVar2,0x20180429);
  if (iVar1 == 0) {
    piVar5 = *(int **)(*piVar2 + 0x44);
    uVar4 = sp_dma_pool_alloc(piVar5,param_1 + 100);
    *(undefined4 *)(param_1 + 0x60) = uVar4;
    if (*(int *)(param_1 + 0x60) == 0) {
      crypto_ctx_exit(piVar2);
      uVar4 = 0xfffffff4;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar3 + -0xb8);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
      *(undefined1 *)(param_1 + 0x5c) = 1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x14);
      *(int *)(param_1 + 0x94) = iVar1;
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar3 + -0x3c);
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar3 + -0x40);
      uVar6 = *(uint *)(param_1 + 0x84);
      if (*(uint *)(param_1 + 0x84) < *(uint *)(param_1 + 0x90)) {
        uVar6 = *(uint *)(param_1 + 0x90);
      }
      *(uint *)(param_1 + 0x88) = *(int *)(param_1 + 0x60) + (*piVar5 - uVar6);
      *(uint *)(param_1 + 0x8c) = (*(int *)(param_1 + 100) + *piVar5) - uVar6;
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x8c);
      if (*(int *)(param_1 + 0x58) == 4) {
        *(undefined4 *)(param_1 + 0x78) = 0x20;
      }
      else if (*(int *)(param_1 + 0x58) == 2) {
        *(undefined4 *)(param_1 + 0x78) = 0x10;
      }
      else {
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x78);
      iVar3 = __udivsi3((*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x60)) - iVar1,iVar1);
      *(int *)(param_1 + 0x68) = iVar1 * iVar3;
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
