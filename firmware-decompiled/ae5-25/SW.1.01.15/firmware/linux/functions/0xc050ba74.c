// 功能：SHA-256 finup：累加长度并直接处理输入数据，完成填充和块压缩后输出摘要。
// 名称：crypto_sha256_finup
// 地址：0xc050ba74
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_sha256_finup(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;

  uVar1 = *(uint *)(param_1 + 0x60);
  uVar3 = uVar1 & 0x3f;
  *(uint *)(param_1 + 0x60) = uVar1 + param_3;
  *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + (uint)CARRY4(uVar1,param_3);
  if (0x3f < param_3 + uVar3) {
    pvVar2 = param_2;
    if (uVar3 != 0) {
      pvVar2 = (void *)((int)param_2 + (0x40 - uVar3));
      mmiocpy((void *)(param_1 + 0x68 + uVar3),param_2,0x40 - uVar3);
      param_3 = (param_3 - 0x40) + uVar3;
      sha256_generic_block_fn(param_1 + 0x40,param_1 + 0x68,1);
    }
    uVar1 = param_3 >> 6;
    param_3 = param_3 & 0x3f;
    uVar3 = 0;
    param_2 = pvVar2;
    if (uVar1 != 0) {
      param_2 = (void *)((int)pvVar2 + uVar1 * 0x40);
      sha256_generic_block_fn(param_1 + 0x40,pvVar2,uVar1);
      uVar3 = 0;
    }
  }
  if (param_3 == 0) {
    sha256_final(param_1,param_4);
    return;
  }
  mmiocpy((void *)(param_1 + 0x68 + uVar3),param_2,param_3);
  sha256_final(param_1,param_4);
  return;
}
