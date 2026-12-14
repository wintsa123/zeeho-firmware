// 功能：实现 BN_num_bits：处理相关业务逻辑；调用 BN_num_bits_word，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_num_bits
// 地址：0x1c0edc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_num_bits(BIGNUM *a)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar6 = a->top;
  uVar7 = uVar6 - 1;
  if ((a->flags & 4U) == 0) {
    if (uVar6 != 0) {
      iVar2 = BN_num_bits_word(a->d[uVar7]);
      return iVar2 + uVar7 * 0x20;
    }
  }
  else if (0 < a->dmax) {
    uVar9 = 0;
    uVar8 = 0;
    uVar5 = 0;
    do {
      puVar1 = a->d + uVar5;
      uVar4 = (int)((uVar5 ^ uVar7) - 1 & ~(uVar5 ^ uVar7)) >> 0x1f;
      uVar5 = uVar5 + 1;
      uVar3 = BN_num_bits_word(*puVar1);
      uVar8 = uVar8 | uVar4;
      uVar9 = (~uVar8 & 0x20) + (uVar3 & uVar4) + uVar9;
    } while ((int)uVar5 < a->dmax);
    return uVar9 & ~((int)(uVar7 & ~uVar6) >> 0x1f);
  }
  return 0;
}
