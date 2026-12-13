// 功能：功能未能确认；可见对 crypto_ctx_init、sp_dma_pool_alloc 的调用。
// 名称：sp_chacha20poly1305_init
// 地址：0xc05f9a9a
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_chacha20poly1305_init(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iStack_10;
  undefined4 *puStack_c;

  piVar2 = (int *)(param_1 + 0x40);
  puStack_c = (undefined4 *)0x0;
  *(undefined4 *)(param_1 + 0x94) = 0x10;
  *(undefined4 *)(param_1 + 0xa0) = 0x20;
  *(undefined4 *)(param_1 + 0xac) = 0x20;
  *(undefined4 *)(param_1 + 0xb8) = 0x18;
  *(undefined4 *)(param_1 + 0x48) = 3;
  iStack_10 = crypto_ctx_init(piVar2,0x20180428);
  if (iStack_10 == 0) {
    *(undefined4 *)(param_1 + 0x60) = 4;
    iStack_10 = crypto_ctx_init(param_1 + 0x58,0x20180429);
    if (iStack_10 == 0) {
      puStack_c = *(undefined4 **)(*piVar2 + 0x44);
      *(undefined4 *)(param_1 + 0xd4) = *puStack_c;
      uVar1 = sp_dma_pool_alloc(puStack_c,param_1 + 200);
      *(undefined4 *)(param_1 + 0xc4) = uVar1;
      uVar1 = sp_dma_pool_alloc(puStack_c,param_1 + 0xd0);
      *(undefined4 *)(param_1 + 0xcc) = uVar1;
      if ((*(int *)(param_1 + 0xc4) == 0) || (*(int *)(param_1 + 0xcc) == 0)) {
        iStack_10 = -0xc;
      }
      else {
        iStack_10 = 0;
      }
      if (iStack_10 == 0) {
        *(int *)(param_1 + 0x98) =
             *(int *)(param_1 + 0xc4) + (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0x94));
        *(int *)(param_1 + 0x9c) =
             (*(int *)(param_1 + 200) + *(int *)(param_1 + 0xd4)) - *(int *)(param_1 + 0x94);
        *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0x98) - *(int *)(param_1 + 0xa0);
        *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0xa0);
        *(uint *)(param_1 + 0xbc) =
             (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xb8)) + *(int *)(param_1 + 0xcc) &
             0xffffffe0;
        *(uint *)(param_1 + 0xc0) =
             (*(int *)(param_1 + 0xd0) + *(int *)(param_1 + 0xd4)) - *(int *)(param_1 + 0xb8) &
             0xffffffe0;
        *(uint *)(param_1 + 0xb0) = *(int *)(param_1 + 0xbc) - 0x40U & 0xffffffe0;
        *(uint *)(param_1 + 0xb4) = *(int *)(param_1 + 0xc0) - 0x40U & 0xffffffe0;
        uVar3 = *(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xc4);
        uVar4 = *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xcc);
        if (uVar3 <= uVar4) {
          uVar4 = uVar3;
        }
        *(uint *)(param_1 + 0xd4) = uVar4;
        *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) & 0xffffff80;
        *(undefined4 *)(param_1 + 0xb8) = 0x10;
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x80);
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
        __memzero(*(undefined4 *)(param_1 + 0xbc),0x18);
        return 0;
      }
      printk(&DAT_c077d33c,"sp_chacha20poly1305_init",0x2cb);
    }
    else {
      printk(&DAT_c077d62c,"sp_chacha20poly1305_init",0x2c4);
    }
  }
  else {
    printk(&DAT_c077d608,"sp_chacha20poly1305_init",0x2c0);
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    sp_dma_pool_free(puStack_c,*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd0));
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    sp_dma_pool_free(puStack_c,*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 200));
  }
  crypto_ctx_exit(param_1 + 0x58);
  crypto_ctx_exit(piVar2);
  return iStack_10;
}
