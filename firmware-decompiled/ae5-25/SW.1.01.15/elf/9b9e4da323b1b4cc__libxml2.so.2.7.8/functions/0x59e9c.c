// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00059b1a、memset、FUN_000597d6、xmlNodeGetContent、xmlStrEqual，使用字符串 "comparing nodesets "，并访问全局量 LAB_00059fc6，根据条件分支处理。
// 名称：FUN_00059e9c
// 地址：0x59e9c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00059e9c(uint *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  int *__s;
  int *__s_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *local_3c;
  int *local_38;

  if (param_1 == (uint *)0x0) {
    return 0;
  }
  if ((*param_1 & 0xfffffff7) != 1) {
    return 0;
  }
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  if ((*param_2 & 0xfffffff7) != 1) {
    return 0;
  }
  piVar10 = (int *)param_1[1];
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  iVar1 = *piVar10;
  if (iVar1 < 1) {
    return 0;
  }
  piVar9 = (int *)param_2[1];
  if (piVar9 == (int *)0x0) {
    return 0;
  }
  if (*piVar9 < 1) {
    return 0;
  }
  if (param_3 == 0) {
    iVar7 = 0;
    do {
      iVar8 = 0;
      do {
        if (*(int *)(piVar10[2] + iVar7 * 4) == *(int *)(piVar9[2] + iVar8 * 4)) {
          return 1;
        }
        iVar8 = iVar8 + 1;
      } while (*piVar9 != iVar8);
      iVar7 = iVar7 + 1;
    } while (iVar1 != iVar7);
  }
  __s = (int *)(*xmlMalloc)(iVar1 << 2);
  if (__s == (int *)0x0) {
    FUN_00059b1a("comparing nodesets\n");
    return 0;
  }
  iVar1 = (*xmlMalloc)(*piVar10 << 2);
  if (iVar1 == 0) {
    FUN_00059b1a("comparing nodesets\n");
  }
  else {
    memset(__s,0,*piVar10 << 2);
    __s_00 = (int *)(*xmlMalloc)(*piVar9 << 2);
    if (__s_00 != (int *)0x0) {
      iVar7 = (*xmlMalloc)(*piVar9 << 2);
      if (iVar7 != 0) {
        memset(__s_00,0,*piVar9 << 2);
        local_38 = (int *)(iVar1 + -4);
        local_3c = __s;
        for (iVar8 = 0; iVar8 < *piVar10; iVar8 = iVar8 + 1) {
          iVar2 = FUN_000597d6(*(undefined4 *)(piVar10[2] + iVar8 * 4));
          uVar6 = 0;
          local_38 = local_38 + 1;
          *local_38 = iVar2;
          for (iVar2 = 0; iVar2 < *piVar9; iVar2 = iVar2 + 1) {
            if (iVar8 == 0) {
              uVar3 = FUN_000597d6(*(undefined4 *)(piVar9[2] + iVar2 * 4));
              *(undefined4 *)(iVar7 + iVar2 * 4) = uVar3;
            }
            if (*local_38 == *(int *)(iVar7 + iVar2 * 4)) {
              if (*local_3c == 0) {
                iVar4 = xmlNodeGetContent(*(undefined4 *)(piVar10[2] + iVar8 * 4));
                *local_3c = iVar4;
              }
              if (__s_00[iVar2] == 0) {
                iVar4 = xmlNodeGetContent(*(undefined4 *)(piVar9[2] + iVar2 * 4));
                __s_00[iVar2] = iVar4;
              }
              uVar5 = xmlStrEqual(*local_3c,__s_00[iVar2]);
              uVar6 = param_3 ^ uVar5;
              if (param_3 != uVar5) break;
            }
            else if (param_3 != 0) {
              uVar6 = param_3;
              goto LAB_00059fc6;
            }
          }
          local_3c = local_3c + 1;
          if (uVar6 != 0) goto LAB_00059fc6;
        }
        uVar6 = 0;
LAB_00059fc6:
        for (iVar8 = 0; iVar8 < *piVar10; iVar8 = iVar8 + 1) {
          if (__s[iVar8] != 0) {
            (*xmlFree)();
          }
        }
        for (iVar8 = 0; iVar8 < *piVar9; iVar8 = iVar8 + 1) {
          if (__s_00[iVar8] != 0) {
            (*xmlFree)();
          }
        }
        (*xmlFree)(__s);
        (*xmlFree)(__s_00);
        (*xmlFree)(iVar1);
        (*xmlFree)(iVar7);
        return uVar6;
      }
      FUN_00059b1a("comparing nodesets\n");
      (*xmlFree)(iVar1);
      (*xmlFree)(__s);
      goto LAB_00059f40;
    }
    FUN_00059b1a("comparing nodesets\n");
    (*xmlFree)(iVar1);
  }
  __s_00 = __s;
LAB_00059f40:
  (*xmlFree)(__s_00);
  return 0;
}
