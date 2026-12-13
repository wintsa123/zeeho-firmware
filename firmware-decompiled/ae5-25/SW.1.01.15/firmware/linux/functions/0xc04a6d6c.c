// 功能：复制 mount_options。
// 名称：copy_mount_options
// 地址：0xc04a6d6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int copy_mount_options(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 extraout_r2;
  int extraout_r3;
  uint uVar5;
  undefined1 *extraout_r12;
  undefined4 uStack_18;

  iVar1 = 0;
  if (param_1 != 0) {
    uStack_18 = param_4;
    iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
    if (iVar1 != 0) {
      uVar3 = 0xbf000000 - param_1;
      if (0xfff < uVar3) {
        uVar3 = 0x1000;
      }
      uVar4 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
      uVar5 = uVar4;
      if (!CARRY4(param_1,uVar3) && param_1 + uVar3 <= uVar4) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        uVar5 = 0;
        if (param_1 == 0xbf000000) {
LAB_c04a6e08:
          uVar4 = uVar3;
        }
        else {
          uVar5 = uVar3;
          while (iVar2 = __get_user_1((param_1 + uVar3) - uVar5,uVar4 - 1), iVar2 == 0) {
            uVar5 = uVar5 - 1;
            *extraout_r12 = extraout_r2;
            if (uVar5 == 0) goto LAB_c04a6e08;
            uVar4 = *(uint *)(extraout_r3 + 8);
          }
          __memzero(extraout_r12,uVar5);
          uVar4 = uVar3 - uVar5;
        }
        if (uVar4 != 0) {
          if (uVar4 == 0x1000) {
            return iVar1;
          }
          if ((0x1000 - uVar3) + uVar5 == 0) {
            return iVar1;
          }
          __memzero(uVar4 + iVar1);
          return iVar1;
        }
      }
      kfree(iVar1);
      return -0xe;
    }
    iVar1 = -0xc;
  }
  return iVar1;
}
