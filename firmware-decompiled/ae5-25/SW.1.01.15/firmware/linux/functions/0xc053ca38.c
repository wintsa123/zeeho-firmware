// 功能：计算哈希表键的 Jenkins 哈希（hash2 变体）：结合 hash_rnd 参数按键长度分块做位移加乘混合，返回 32 位哈希值。
// 名称：rhashtable_jhash2
// 地址：0xc053ca38
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rhashtable_jhash2(int *param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar5 = param_3 + -0x21524111 + param_2 * 4;
  if (param_2 < 4) {
    uVar6 = uVar5;
    uVar8 = uVar5;
  }
  else {
    uVar6 = uVar5;
    uVar8 = uVar5;
    piVar1 = param_1;
    do {
      param_1 = piVar1 + 3;
      param_2 = param_2 - 3;
      uVar5 = piVar1[2] + uVar5;
      uVar6 = (*piVar1 - uVar5) + uVar6 ^ (uVar5 >> 0x1c | uVar5 * 0x10);
      iVar3 = uVar5 + piVar1[1] + uVar8;
      iVar2 = uVar6 + iVar3;
      uVar5 = (piVar1[1] + uVar8) - uVar6 ^ (uVar6 >> 0x1a | uVar6 << 6);
      iVar4 = uVar5 + iVar2;
      uVar5 = iVar3 - uVar5 ^ (uVar5 >> 0x18 | uVar5 << 8);
      iVar3 = uVar5 + iVar4;
      uVar5 = iVar2 - uVar5 ^ (uVar5 >> 0x10 | uVar5 << 0x10);
      uVar6 = uVar5 + iVar3;
      uVar5 = iVar4 - uVar5 ^ (uVar5 >> 0xd | uVar5 << 0x13);
      uVar8 = uVar5 + uVar6;
      uVar5 = iVar3 - uVar5 ^ (uVar5 >> 0x1c | uVar5 << 4);
      piVar1 = param_1;
    } while (3 < param_2);
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      if (param_2 != 1) {
        return uVar5;
      }
      goto LAB_c053cad4;
    }
    uVar5 = uVar5 + param_1[2];
  }
  uVar8 = uVar8 + param_1[1];
LAB_c053cad4:
  uVar5 = (uVar8 ^ uVar5) - (uVar8 >> 0x12 | uVar8 << 0xe);
  uVar7 = (uVar6 + *param_1 ^ uVar5) - (uVar5 >> 0x15 | uVar5 * 0x800);
  uVar8 = (uVar8 ^ uVar7) - (uVar7 >> 7 | uVar7 * 0x2000000);
  uVar6 = (uVar5 ^ uVar8) - (uVar8 >> 0x10 | uVar8 * 0x10000);
  uVar5 = (uVar7 ^ uVar6) - (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar5 = (uVar8 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
  return (uVar6 ^ uVar5) - (uVar5 >> 8 | uVar5 * 0x1000000);
}
