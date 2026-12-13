// 功能：设置 pfnblock_flags_mask。
// 名称：set_pfnblock_flags_mask
// 地址：0xc0466120
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_pfnblock_flags_mask(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar4 = param_3 - ((&DAT_c0833edc)[(*param_1 >> 0x1f) * -0xb8] & 0xfffffc00);
  uVar6 = (0x1f - param_4) + (uVar4 >> 10 & 7) * -4;
  uVar4 = uVar4 >> 0xd;
  puVar3 = (uint *)((&DAT_c0833ed8)[(*param_1 >> 0x1f) * -0xb8] + uVar4 * 4);
  uVar4 = *(uint *)((&DAT_c0833ed8)[(*param_1 >> 0x1f) * -0xb8] + uVar4 * 4);
  while( true ) {
    HintPreloadData(puVar3);
    do {
      ExclusiveAccess(puVar3);
      uVar5 = *puVar3;
      bVar2 = false;
      if (uVar5 == uVar4) {
        bVar1 = (bool)hasExclusiveAccess(puVar3);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *puVar3 = uVar4 & ~(param_5 << (uVar6 & 0xff)) | param_2 << (uVar6 & 0xff);
        }
      }
    } while (bVar2);
    if (uVar4 == uVar5) break;
    uVar4 = uVar5;
  }
  return;
}
