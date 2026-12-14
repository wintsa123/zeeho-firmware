// 功能：SHA-1 数据更新：以 64 位累加输入长度，处理未满块的余量，完整块交给 sha1_generic_block_fn 压缩。
// 名称：crypto_sha1_update
// 地址：0xc050a318
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_sha1_update(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int extraout_r3;
  void *pvVar3;
  uint uVar4;

  uVar1 = *(uint *)(param_1 + 0x58);
  uVar4 = uVar1 & 0x3f;
  iVar2 = *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar1,param_3);
  *(uint *)(param_1 + 0x58) = uVar1 + param_3;
  *(int *)(param_1 + 0x5c) = iVar2;
  if (0x3f < param_3 + uVar4) {
    pvVar3 = param_2;
    if (uVar4 != 0) {
      pvVar3 = (void *)((int)param_2 + (0x40 - uVar4));
      mmiocpy((void *)(param_1 + 0x60 + uVar4),param_2,0x40 - uVar4);
      param_3 = (param_3 - 0x40) + uVar4;
      sha1_generic_block_fn(param_1 + 0x40,param_1 + 0x60,1);
      iVar2 = extraout_r3;
    }
    uVar1 = param_3 >> 6;
    param_3 = param_3 & 0x3f;
    uVar4 = 0;
    param_2 = pvVar3;
    if (uVar1 != 0) {
      param_2 = (void *)((int)pvVar3 + uVar1 * 0x40);
      sha1_generic_block_fn(param_1 + 0x40,pvVar3,uVar1,iVar2,param_4);
      uVar4 = 0;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  mmiocpy((void *)(param_1 + 0x60 + uVar4),param_2,param_3);
  return 0;
}
