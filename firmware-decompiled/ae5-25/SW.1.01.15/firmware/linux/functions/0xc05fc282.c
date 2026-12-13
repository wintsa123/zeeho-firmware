// 功能：功能未能确认；可见对 crypto_ctx_init、sp_dma_pool_alloc 的调用。
// 名称：sp_aes_gcm_init
// 地址：0xc05fc282
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05fc2e4) */

int sp_aes_gcm_init(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iStack_10;
  undefined4 *puStack_c;

  piVar2 = (int *)(param_1 + 0x80);
  puStack_c = (undefined4 *)0x0;
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 0x60) + -0x24);
  *(undefined4 *)(param_1 + 0xbc) = 0x20;
  *(undefined4 *)(param_1 + 0xc0) = 0x10;
  *(undefined4 *)(param_1 + 0xc4) = 0x10;
  *(undefined4 *)(param_1 + 0x88) = 0x20000002;
  iStack_10 = crypto_ctx_init(piVar2,0x20180428);
  if (iStack_10 == 0) {
    *(undefined4 *)(param_1 + 0xa0) = 2;
    iStack_10 = crypto_ctx_init(param_1 + 0x98,0x20180429);
    if (iStack_10 == 0) {
      puStack_c = *(undefined4 **)(*piVar2 + 0x44);
      *(undefined4 *)(param_1 + 0xf8) = *puStack_c;
      uVar1 = sp_dma_pool_alloc(puStack_c,param_1 + 0xf0);
      *(undefined4 *)(param_1 + 0xe8) = uVar1;
      uVar1 = sp_dma_pool_alloc(puStack_c,param_1 + 0xf4);
      *(undefined4 *)(param_1 + 0xec) = uVar1;
      if ((*(int *)(param_1 + 0xe8) == 0) || (*(int *)(param_1 + 0xec) == 0)) {
        iStack_10 = -0xc;
      }
      else {
        iStack_10 = 0;
      }
      if (iStack_10 == 0) {
        *(int *)(param_1 + 200) =
             *(int *)(param_1 + 0xe8) + (*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xb8));
        *(int *)(param_1 + 0xd8) =
             (*(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8)) - *(int *)(param_1 + 0xb8);
        *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xbc);
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xbc);
        *(uint *)(param_1 + 0xd4) =
             (*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xc4)) + *(int *)(param_1 + 0xec) &
             0xffffffe0;
        *(uint *)(param_1 + 0xe4) =
             (*(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xf8)) - *(int *)(param_1 + 0xc4) &
             0xffffffe0;
        *(uint *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd4) - 0x10U & 0xffffffe0;
        *(uint *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe4) - 0x10U & 0xffffffe0;
        uVar3 = *(int *)(param_1 + 0xcc) - *(int *)(param_1 + 0xe8);
        uVar4 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xec);
        if (uVar3 <= uVar4) {
          uVar4 = uVar3;
        }
        *(uint *)(param_1 + 0xf8) = uVar4;
        *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) & 0xffffffe0;
        *(undefined4 *)(param_1 + 0xc4) = 0x10;
        return 0;
      }
      printk(&DAT_c077d33c,"sp_aes_gcm_init",0x4b);
    }
    else {
      printk(&DAT_c077d62c,"sp_aes_gcm_init",0x44);
    }
  }
  else {
    printk(&DAT_c077d608,"sp_aes_gcm_init",0x40);
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    sp_dma_pool_free(puStack_c,*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xf4));
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    sp_dma_pool_free(puStack_c,*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xf0));
  }
  crypto_ctx_exit(param_1 + 0x98);
  crypto_ctx_exit(piVar2);
  return iStack_10;
}
