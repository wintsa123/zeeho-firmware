// 功能：功能未能确认；可见对 crypto_ctx_init、sp_dma_pool_alloc 的调用。
// 名称：sp_blkcipher_init
// 地址：0xc05f60f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_blkcipher_init(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;

  piVar2 = (int *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(param_1 + 0x20) + -0x38);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x58) == 2) {
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 0x80000000;
  }
  iVar1 = crypto_ctx_init(piVar2,0x20180428);
  if (iVar1 == 0) {
    piVar4 = *(int **)(*piVar2 + 0x44);
    uVar3 = sp_dma_pool_alloc(piVar4,param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    if (*(int *)(param_1 + 0x80) == 0) {
      crypto_ctx_exit(piVar2);
      uVar3 = 0xfffffff4;
    }
    else {
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x84);
      if (*(int *)(param_1 + 0x58) == 3) {
        *(undefined4 *)(param_1 + 0x6c) = 0x10;
        *(undefined4 *)(param_1 + 0x5c) = 0x40;
      }
      else {
        *(undefined4 *)(param_1 + 0x6c) = 0x10;
        *(undefined4 *)(param_1 + 0x5c) = 0x10;
      }
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x80) + (*piVar4 - *(int *)(param_1 + 0x6c));
      *(int *)(param_1 + 0x70) = (*(int *)(param_1 + 0x84) + *piVar4) - *(int *)(param_1 + 0x6c);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x68) + -0x20;
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x70) + -0x20;
      *(int *)(param_1 + 0x60) =
           *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x80) & -*(int *)(param_1 + 0x5c);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0x16;
  }
  return uVar3;
}
