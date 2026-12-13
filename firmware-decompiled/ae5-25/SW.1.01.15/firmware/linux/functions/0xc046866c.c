// 功能：判断是否为 pageblock_removable_nolock。
// 名称：is_pageblock_removable_nolock
// 地址：0xc046866c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte is_pageblock_removable_nolock
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;

  iVar2 = *param_1 >> 0x1f;
  uVar1 = (int)param_1 - _DAT_c08424f8 >> 5;
  if ((uVar1 < (uint)(&DAT_c0833edc)[iVar2 * -0xb8]) ||
     ((uint)((&DAT_c0833edc)[iVar2 * -0xb8] + (&DAT_c0833ee4)[iVar2 * -0xb8]) <= uVar1)) {
    return 0;
  }
  bVar3 = has_unmovable_pages(&DAT_c0833eb8 + iVar2 * -0xb8,param_1,0,1,param_4);
  return bVar3 ^ 1;
}
