// 功能：功能未能确认；FUSE的写入路径（fuse_write_end），调用 __memzero、warn_slowpath_null、flush_dcache_page。
// 名称：fuse_write_end
// 地址：0xc04e3834
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint fuse_write_end(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,
                   undefined4 param_5,uint param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iStack_20;

  iStack_20 = param_4;
  if (param_6 != 0) {
    if ((int)(param_7[5] << 0x1f) < 0) {
      puVar3 = (uint *)(param_7[5] - 1);
    }
    else {
      puVar3 = param_7;
    }
    iVar6 = *(int *)param_7[1];
    if (-1 < (int)(*puVar3 << 0x1c)) {
      uVar4 = param_6 + param_3 & 0xfff;
      if (uVar4 != 0) {
        iVar1 = *(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc);
        *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
        __memzero(((int)param_7 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar4,0x1000 - uVar4);
        iVar1 = *(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc);
        *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
        if (*(int *)(*(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc) + 0x468) < 0) {
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        flush_dcache_page(param_7);
      }
      disableIRQinterrupts();
      *param_7 = *param_7 | 8;
    }
    uVar7 = param_3 + param_6;
    param_4 = param_4 + (uint)CARRY4(param_3,param_6);
    iVar5 = *(int *)(*(int *)(iVar6 + 0x1c) + 600);
    uVar4 = *(uint *)(iVar5 + 0x230);
    iVar2 = uVar4 + 1;
    *(int *)(iVar5 + 0x230) = iVar2;
    iVar1 = *(int *)(iVar5 + 0x234) + (uint)(0xfffffffe < uVar4);
    *(int *)(iVar5 + 0x234) = iVar1;
    iVar5 = *(int *)(iVar6 + 0x34);
    *(int *)(iVar6 + 0x158) = iVar2;
    *(int *)(iVar6 + 0x15c) = iVar1;
    bVar8 = *(uint *)(iVar6 + 0x30) < uVar7;
    if ((int)((iVar5 - param_4) - (uint)bVar8) < 0 !=
        (SBORROW4(iVar5,param_4) != SBORROW4(iVar5 - param_4,(uint)bVar8))) {
      *(uint *)(iVar6 + 0x30) = uVar7;
      *(int *)(iVar6 + 0x34) = param_4;
    }
    set_page_dirty(param_7);
  }
  unlock_page(param_7);
  if ((int)(param_7[5] << 0x1f) < 0) {
    param_7 = (uint *)(param_7[5] - 1);
  }
  puVar3 = param_7 + 4;
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    uVar4 = *puVar3;
    bVar8 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar8);
  *puVar3 = uVar4 - 1;
  if (uVar4 - 1 == 0) {
    __put_page(param_7);
    return param_6;
  }
  return param_6;
}
