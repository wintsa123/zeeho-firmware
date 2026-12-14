// 功能：写结束 write_end 实现：若实际写入字节数小于应写长度，则把页内未覆盖的剩余区域清零；若页仍未 uptodate 则置位；比较 inode 的 i_size(0x30/0x34 64 位)与写入结束偏移，必要时扩大文件大小；随后 set_page_dirty、unlock_page、递减页引用计数并返回已写字节数。
// 名称：simple_write_end
// 地址：0xc04aa19c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint simple_write_end(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                     uint param_6,uint *param_7)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_98 [128];

  uVar6 = param_3 + param_6;
  param_4 = param_4 + (uint)CARRY4(param_3,param_6);
  iVar7 = *(int *)param_7[1];
  if (param_6 < param_5) {
    uVar4 = param_6 + (param_3 & 0xfff);
    uVar2 = (param_3 & 0xfff) + param_5;
    iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + 1;
    if (0x1000 < uVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04aa2a4);
      (*pcVar1)();
    }
    if (uVar4 < uVar2) {
      __memzero(((int)param_7 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar4,param_5 - param_6)
      ;
    }
    iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    flush_dcache_page(param_7);
  }
  if ((int)(param_7[5] << 0x1f) < 0) {
    puVar5 = (uint *)(param_7[5] - 1);
  }
  else {
    puVar5 = param_7;
  }
  if (-1 < (int)(*puVar5 << 0x1c)) {
    disableIRQinterrupts();
    *param_7 = *param_7 | 8;
  }
  iVar3 = *(int *)(iVar7 + 0x34);
  bVar8 = *(uint *)(iVar7 + 0x30) < uVar6;
  if ((int)((iVar3 - param_4) - (uint)bVar8) < 0 !=
      (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)bVar8))) {
    *(uint *)(iVar7 + 0x30) = uVar6;
    *(int *)(iVar7 + 0x34) = param_4;
  }
  set_page_dirty(param_7);
  unlock_page(param_7);
  if ((int)(param_7[5] << 0x1f) < 0) {
    param_7 = (uint *)(param_7[5] - 1);
  }
  puVar5 = param_7 + 4;
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    uVar6 = *puVar5;
    bVar8 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar8);
  *puVar5 = uVar6 - 1;
  if (uVar6 - 1 == 0) {
    __put_page(param_7);
    return param_6;
  }
  return param_6;
}
