// 功能：添加 swap_count_continuation。
// 名称：add_swap_count_continuation
// 地址：0xc0489838
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 add_swap_count_continuation(uint param_1,uint param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  undefined1 auStack_30 [4];
  uint uStack_2c;

  iVar3 = __alloc_pages_nodemask(param_2 | 2,0,&DAT_c0834478);
  puVar4 = (uint *)swap_info_get(param_1);
  if (puVar4 != (uint *)0x0) {
    bVar2 = *(byte *)(puVar4[0xe] + (param_1 & 0x1ffffff));
    bVar10 = bVar2 & 0xbf;
    if ((bVar2 & 0x3f) == 0x3e) {
      if (iVar3 == 0) {
        return 0xfffffff4;
      }
      iVar5 = vmalloc_to_page(puVar4[0xe] + (param_1 & 0x1ffffff));
      if (*(int *)(iVar5 + 0x1c) == 0) {
        if ((int)((uint)bVar10 << 0x18) < 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc048995e);
          (*pcVar1)();
        }
        iVar8 = iVar5 + 0x14;
        *(int *)(iVar5 + 0x14) = iVar8;
        *(int *)(iVar5 + 0x18) = iVar8;
        *(undefined4 *)(iVar5 + 0x1c) = 0x20;
        *puVar4 = *puVar4 | 0x20;
        if (iVar5 == *(int *)(iVar5 + 0x14) + -0x14) {
LAB_c04898a2:
          piVar6 = *(int **)(iVar5 + 0x18);
          *(int *)(iVar5 + 0x18) = iVar3 + 0x14;
          *(int *)(iVar3 + 0x14) = iVar8;
          *(int **)(iVar3 + 0x18) = piVar6;
          *piVar6 = iVar3 + 0x14;
          return 0;
        }
      }
      else {
        iVar8 = *(int *)(iVar5 + 0x14);
        iVar9 = iVar8 + -0x14;
        if (iVar5 == iVar9) goto LAB_c04898a2;
        if ((int)((uint)bVar10 << 0x18) < 0) {
          uVar11 = (uint)auStack_30 & 0xffffe000;
          do {
            *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + 1;
            uVar7 = (uint)*(byte *)((iVar9 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 +
                                   (param_1 & 0xfff));
            *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + -1
            ;
            if (*(int *)(*(int *)(uVar11 + 0xc) + 0x468) < 0) {
              uStack_2c = uVar7;
              warn_slowpath_null("include/linux/uaccess.h",0x12);
              uVar7 = uStack_2c;
            }
            if ((uVar7 & 0xffffff7f) != 0x7f) break;
            iVar8 = *(int *)(iVar9 + 0x14);
            iVar9 = iVar8 + -0x14;
            if (iVar5 == iVar9) goto LAB_c04898a2;
          } while ((int)(uVar7 << 0x18) < 0);
        }
      }
    }
  }
  if (iVar3 == 0) {
    return 0;
  }
  __free_pages(iVar3,0);
  return 0;
}
