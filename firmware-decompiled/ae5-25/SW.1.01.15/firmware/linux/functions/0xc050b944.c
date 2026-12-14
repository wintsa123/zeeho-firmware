// 功能：SHA-256 数据更新：累加 64 位长度，处理缓冲余量，凑满 64 字节块后调用 sha256_generic_block_fn。
// 名称：crypto_sha256_update
// 地址：0xc050b944
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_sha256_update(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int extraout_r3;
  void *pvVar3;
  uint uVar4;

  uVar1 = *(uint *)(param_1 + 0x60);
  uVar4 = uVar1 & 0x3f;
  iVar2 = *(int *)(param_1 + 100) + (uint)CARRY4(uVar1,param_3);
  *(uint *)(param_1 + 0x60) = uVar1 + param_3;
  *(int *)(param_1 + 100) = iVar2;
  if (0x3f < param_3 + uVar4) {
    pvVar3 = param_2;
    if (uVar4 != 0) {
      pvVar3 = (void *)((int)param_2 + (0x40 - uVar4));
      mmiocpy((void *)(param_1 + 0x68 + uVar4),param_2,0x40 - uVar4);
      param_3 = (param_3 - 0x40) + uVar4;
      sha256_generic_block_fn(param_1 + 0x40,param_1 + 0x68,1);
      iVar2 = extraout_r3;
    }
    uVar1 = param_3 >> 6;
    param_3 = param_3 & 0x3f;
    uVar4 = 0;
    param_2 = pvVar3;
    if (uVar1 != 0) {
      param_2 = (void *)((int)pvVar3 + uVar1 * 0x40);
      sha256_generic_block_fn(param_1 + 0x40,pvVar3,uVar1,iVar2,param_4);
      uVar4 = 0;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  mmiocpy((void *)(param_1 + 0x68 + uVar4),param_2,param_3);
  return 0;
}
