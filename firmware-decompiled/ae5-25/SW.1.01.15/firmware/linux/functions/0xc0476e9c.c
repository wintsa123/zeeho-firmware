// 功能：更新 pageblock_skip。
// 名称：update_pageblock_skip
// 地址：0xc0476e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_pageblock_skip(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;

  if ((param_3 == 0 && param_2 != 0) && *(char *)(param_1 + 0x28) == '\0') {
    iVar2 = *(int *)(param_1 + 0x3c);
    set_pfnblock_flags_mask(param_2,1,param_2 - _DAT_c08424f8 >> 5,3,1);
    uVar1 = param_2 - _DAT_c08424f8 >> 5;
    if (param_4 == 0) {
      if (uVar1 < *(uint *)(iVar2 + 0x284)) {
        *(uint *)(iVar2 + 0x284) = uVar1;
      }
      return;
    }
    if (*(uint *)(iVar2 + 0x288) < uVar1) {
      *(uint *)(iVar2 + 0x288) = uVar1;
    }
    if ((*(int *)(param_1 + 0x24) != 0) && (*(uint *)(iVar2 + 0x28c) < uVar1)) {
      *(uint *)(iVar2 + 0x28c) = uVar1;
    }
  }
  return;
}
