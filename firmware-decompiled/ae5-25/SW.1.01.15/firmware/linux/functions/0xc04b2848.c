// 功能：功能未能确认；可见对 unlock_page、__memzero 的调用。
// 名称：nobh_writepage
// 地址：0xc04b2848
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nobh_writepage(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 auStack_20 [2];

  iVar4 = **(int **)(param_1 + 4);
  uVar3 = *(uint *)(iVar4 + 0x30) >> 0xc | *(int *)(iVar4 + 0x34) << 0x14;
  if (uVar3 <= *(uint *)(param_1 + 8)) {
    uVar2 = *(uint *)(iVar4 + 0x30) & 0xfff;
    if (uVar2 == 0 || uVar3 + 1 <= *(uint *)(param_1 + 8)) {
      unlock_page();
      return 0;
    }
    iVar1 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
    *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
    __memzero((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar2,0x1000 - uVar2);
    iVar1 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
    *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    flush_dcache_page(param_1);
  }
  iVar1 = mpage_writepage(param_1,param_2,param_3);
  if (iVar1 == -0xb) {
    auStack_20[0] = 0xc04afbe1;
    iVar4 = __block_write_full_page(iVar4,param_1,param_2,param_3);
    return iVar4;
  }
  return iVar1;
}
