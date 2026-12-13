// 功能：查找 mergeable。
// 名称：find_mergeable
// 地址：0xc0476b60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * find_mergeable(int param_1,uint param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if (param_5 == 0 && _DAT_c0842488 == 0) {
    uVar5 = param_1 + 3U & 0xfffffffc;
    if (param_3 << 0x12 < 0) {
      uVar6 = 0x40;
      do {
        uVar7 = uVar6;
        uVar6 = uVar7 >> 1;
      } while (uVar5 <= uVar7 >> 1);
      if (param_2 < uVar7) {
        param_2 = uVar7;
      }
    }
    if (param_2 < 8) {
      param_2 = 8;
    }
    uVar7 = param_2 + 3 & 0xfffffffc;
    uVar6 = (uVar5 - 1) + uVar7 & -uVar7;
    uVar5 = kmem_cache_flags(uVar6,param_3,param_4,0);
    iVar2 = _DAT_c0842488;
    if (((uVar5 & 0xa90c00) == 0) && (puVar4 = DAT_c0818bc4, DAT_c0818bc4 != &DAT_c0818bc0)) {
      do {
        if ((((iVar2 == 0) &&
             (((((puVar4[-10] & 0xa90c00) == 0 && (puVar4[-2] == 0)) && (-1 < (int)puVar4[2])) &&
              ((uVar3 = puVar4[-0xd], uVar6 <= uVar3 && (((uVar5 ^ puVar4[-10]) & 0x24000) == 0)))))
             ) && ((uVar3 & ~-uVar7) == 0)) && (uVar3 - uVar6 < 4)) {
          if (uVar7 == 0) {
            return puVar4 + -0x11;
          }
          if ((uVar7 <= (uint)puVar4[4]) && (__aeabi_uidivmod(puVar4[4],uVar7), extraout_r1 == 0)) {
            return puVar4 + -0x11;
          }
        }
        puVar1 = puVar4 + 1;
        puVar4 = (undefined4 *)*puVar1;
      } while ((undefined4 *)*puVar1 != &DAT_c0818bc0);
    }
  }
  return (undefined4 *)0x0;
}
