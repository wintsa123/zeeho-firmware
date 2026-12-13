// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：xfrm_replay_advance_bmp
// 地址：0xc0691058
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0691128) */
/* WARNING: Removing unreachable block (ram,0xc0691132) */

void xfrm_replay_advance_bmp(int param_1,uint param_2)

{
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x128);
  uVar3 = *(uint *)(iVar7 + 0x14);
  if (uVar3 != 0) {
    uVar4 = *(uint *)(iVar7 + 8);
    uVar5 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
            param_2 >> 0x18;
    __aeabi_uidivmod(uVar4 - 1,uVar3);
    if (uVar4 < uVar5) {
      uVar4 = uVar5 - uVar4;
      if (uVar4 < uVar3) {
        if (1 < uVar4) {
          iVar6 = extraout_r1 + 1;
          do {
            __aeabi_uidivmod(iVar6,uVar3);
            iVar6 = iVar6 + 1;
            iVar1 = iVar7 + (extraout_r1_00 >> 5) * 4;
            *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) & ~(1 << (extraout_r1_00 & 0x1f));
          } while (iVar6 != uVar4 + extraout_r1);
        }
      }
      else {
        puVar2 = (undefined4 *)(iVar7 + 0x14);
        do {
          puVar2 = puVar2 + 1;
          *puVar2 = 0;
        } while ((undefined4 *)(iVar7 + 0x18 + (uVar3 - 1 >> 5) * 4) != puVar2);
      }
      __aeabi_uidivmod(uVar4 + extraout_r1,uVar3);
      *(uint *)(iVar7 + 8) = uVar5;
      uVar5 = extraout_r1_02;
    }
    else if (extraout_r1 < uVar4 - uVar5) {
      uVar5 = extraout_r1 + (uVar3 - uVar4) + uVar5;
    }
    else {
      __aeabi_uidivmod((extraout_r1 - uVar4) + uVar5,uVar3);
      uVar5 = extraout_r1_01;
    }
    iVar7 = iVar7 + (uVar5 >> 5) * 4;
    *(uint *)(iVar7 + 0x18) = *(uint *)(iVar7 + 0x18) | 1 << (uVar5 & 0x1f);
  }
  return;
}
