// 功能：解除 zsmalloc 对象的内核映射：校验页私有标记与 class，减少映射计数，对需要临时映射的 class 调用 unmap_kernel_range 释放地址
// 名称：zs_unmap_object
// 地址：0xc048de08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void zs_unmap_object(int param_1,uint *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined1 auStack_90 [128];

  iVar3 = (*param_2 >> 0xc) * 0x20;
  iVar5 = _DAT_c08424f8 + iVar3;
  puVar4 = *(uint **)(iVar5 + 0x1c);
  if ((*puVar4 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
    get_zspage_mapping_part_0();
  }
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + ((ushort)*puVar4 & 0x7fc)) + 0x20);
  if ((((*param_2 & 0xfff) >> 1) * iVar2 & 0xfff) + iVar2 < 0x1001) {
    iVar3 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    return;
  }
  if ((*(int *)(_DAT_c08424f8 + iVar3) << 0x17 < 0) || (*(int *)(iVar5 + 8) == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048deac);
    (*pcVar1)();
  }
  unmap_kernel_range(DAT_c0819784,0x2000);
  return;
}
