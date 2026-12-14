// 功能：处理 swap 计数的续块编码：当 swap_map[offset] 为 SWAP_MAP_MAX 标记时，检查下一槽 offset+1 的续计数标记并构造新的计数（追加块），用于引用数超过 SWAP_MAP_MAX 的 swap entry。
// 名称：swap_count_continued
// 地址：0xc0487114
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool swap_count_continued(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uStack_28;

  uStack_28 = param_4;
  iVar2 = vmalloc_to_page(*(int *)(param_1 + 0x38) + param_2);
  if (*(int *)(iVar2 + 0x1c) != 0x20) {
    if ((param_3 & 0x80) == 0) {
      return false;
    }
LAB_c0487202:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0487202);
    (*pcVar1)();
  }
  param_2 = param_2 & 0xfff;
  iVar6 = *(int *)(iVar2 + 0x14) + -0x14;
  iVar4 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
  *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + 1;
  iVar4 = (iVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  pcVar5 = (char *)(iVar4 + param_2);
  if (param_3 != 0x3e) {
    if (param_3 != 0xbe) {
      if (param_3 == 0x80) {
        cVar3 = *(char *)(iVar4 + param_2);
        if (cVar3 == -0x80) {
          uVar8 = (uint)&uStack_28 & 0xffffe000;
          do {
            *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + -1;
            if (*(int *)(*(int *)(uVar8 + 0xc) + 0x468) < 0) {
              warn_slowpath_null("include/linux/uaccess.h",0x12);
              iVar6 = *(int *)(iVar6 + 0x14);
            }
            else {
              iVar6 = *(int *)(iVar6 + 0x14);
            }
            iVar6 = iVar6 + -0x14;
            if (iVar2 == iVar6) goto LAB_c0487202;
            *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + 1;
            iVar4 = (iVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
            cVar3 = *(char *)(iVar4 + param_2);
            pcVar5 = (char *)(iVar4 + param_2);
          } while (cVar3 == -0x80);
        }
        if (cVar3 != '\0') {
          *pcVar5 = cVar3 + -1;
          bVar7 = 0;
          if ((char)(cVar3 + -1) != '\0') {
            bVar7 = 0x80;
          }
          iVar4 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
          *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + -1;
          if (*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x468) < 0) {
            warn_slowpath_null("include/linux/uaccess.h",0x12);
          }
          iVar6 = *(int *)(iVar6 + 0x18) + -0x14;
          if (iVar2 == iVar6) {
            return bVar7 == 0x80;
          }
          uVar8 = (uint)&uStack_28 & 0xffffe000;
          while( true ) {
            *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + 1;
            *(byte *)((iVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_2) = bVar7 | 0x7f;
            *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + -1;
            if (*(int *)(*(int *)(uVar8 + 0xc) + 0x468) < 0) {
              warn_slowpath_null("include/linux/uaccess.h",0x12);
            }
            iVar6 = *(int *)(iVar6 + 0x18) + -0x14;
            if (iVar2 == iVar6) break;
            bVar7 = 0x80;
          }
          return true;
        }
      }
      goto LAB_c0487202;
    }
    cVar3 = *(char *)(iVar4 + param_2);
    if (cVar3 == -1) {
      uVar8 = (uint)&uStack_28 & 0xffffe000;
      do {
        *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + -1;
        if (*(int *)(*(int *)(uVar8 + 0xc) + 0x468) < 0) {
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        iVar6 = *(int *)(iVar6 + 0x14) + -0x14;
        if (iVar2 == iVar6) goto LAB_c0487202;
        *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + 1;
        iVar4 = (iVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
        cVar3 = *(char *)(iVar4 + param_2);
        pcVar5 = (char *)(iVar4 + param_2);
      } while (cVar3 == -1);
    }
    if (cVar3 != '\x7f') {
      cVar3 = *pcVar5 + '\x01';
      goto LAB_c048736c;
    }
    iVar4 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
    *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    iVar6 = *(int *)(iVar6 + 0x14) + -0x14;
    if (iVar2 == iVar6) {
      return false;
    }
    iVar4 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
    *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + 1;
    pcVar5 = (char *)((iVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_2);
  }
  cVar3 = '\x01';
  *pcVar5 = '\0';
LAB_c048736c:
  *pcVar5 = cVar3;
  iVar4 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
  *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + -1;
  if (*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  iVar6 = *(int *)(iVar6 + 0x18) + -0x14;
  if (iVar2 != iVar6) {
    uVar8 = (uint)&uStack_28 & 0xffffe000;
    do {
      *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + 1;
      *(undefined1 *)((iVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_2) = 0x80;
      *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar8 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      iVar6 = *(int *)(iVar6 + 0x18) + -0x14;
    } while (iVar2 != iVar6);
  }
  return true;
}
