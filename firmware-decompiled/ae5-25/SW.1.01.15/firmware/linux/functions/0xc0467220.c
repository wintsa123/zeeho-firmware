// 功能：功能未能确认；可见对 try_to_compact_pages、get_page_from_freelist 的调用。
// 名称：__alloc_pages_direct_compact
// 地址：0xc0467220
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __alloc_pages_direct_compact
                (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint *param_6)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 auStack_30 [3];

  if (param_2 != 0) {
    iVar4 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    uVar3 = *(uint *)(iVar4 + 0xc);
    *(uint *)(iVar4 + 0xc) = uVar3 | 0x800;
    auStack_30[0] = param_5;
    uVar1 = try_to_compact_pages();
    *param_6 = uVar1;
    iVar4 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) & 0xfffff7ff | uVar3 & 0x800;
    if (2 < *param_6) {
      piVar2 = (int *)get_page_from_freelist(param_1,param_2,param_3,param_4);
      if (piVar2 == (int *)0x0) {
        _cond_resched();
        return (int *)0x0;
      }
      iVar4 = *piVar2;
      (&DAT_c0834154)[(iVar4 >> 0x1f) * -0x2e0] = 0;
      compaction_defer_reset(&DAT_c0833eb8 + (iVar4 >> 0x1f) * -0xb8,param_2,1);
      return piVar2;
    }
  }
  return (int *)0x0;
}
