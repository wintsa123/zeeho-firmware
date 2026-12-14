// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dcgettext、FUN_41e10c7c、FUN_41e0db1c、strlen、memcpy，操作全局量 LAB_41e0e1ea、LAB_41e0e252，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e0e028
// 地址：0x41e0e028
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41e0e028(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  char *pcVar1;
  char *pcVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *__src;
  size_t sVar7;
  uint uVar8;
  size_t sVar9;
  int *piVar10;
  uint local_38;
  undefined4 local_34;

  pcVar1 = (char *)dcgettext(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc),5);
  piVar10 = *(int **)(param_1 + 0x10);
  if (pcVar1 == (char *)0x0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar8 = 0;
      goto LAB_41e0e1ea;
    }
LAB_41e0e252:
    local_34 = FUN_41e10c7c(param_1,param_2);
    pcVar2 = (char *)(**(code **)(param_1 + 0x14))(param_3 + 0x2000001,pcVar1,local_34);
    if (pcVar2 == (char *)0x0) {
      uVar8 = 0;
    }
    else {
      sVar9 = 0;
      local_38 = 0;
      uVar8 = 0;
LAB_41e0e0b4:
      if (param_4 != 0) {
        puVar6 = *(undefined1 **)(param_6 + 0x1c);
        if (puVar6 < *(undefined1 **)(param_6 + 0x20)) {
          *(undefined1 **)(param_6 + 0x1c) = puVar6 + 1;
          *puVar6 = 10;
        }
        else {
          iVar4 = FUN_41e0db1c(param_6,1);
          if (iVar4 != 0) {
            puVar6 = *(undefined1 **)(param_6 + 0x1c);
            *(undefined1 **)(param_6 + 0x1c) = puVar6 + 1;
            *puVar6 = 10;
          }
        }
      }
      if (uVar8 == 0) {
        sVar9 = strlen(pcVar2);
        if (sVar9 != 0) {
          pvVar3 = *(void **)(param_6 + 0x1c);
          if (*(uint *)(param_6 + 0x20) < (int)pvVar3 + sVar9) {
            iVar4 = FUN_41e0db1c(param_6,sVar9);
            if (iVar4 == 0) goto LAB_41e0e0f0;
            pvVar3 = *(void **)(param_6 + 0x1c);
          }
          __src = pcVar2;
          goto LAB_41e0e2ca;
        }
LAB_41e0e0f0:
        if (*(uint *)(param_6 + 0x10) < (uint)(*(int *)(param_6 + 0x1c) - *(int *)(param_6 + 0x18)))
        goto LAB_41e0e2e2;
      }
      else {
        pvVar3 = *(void **)(param_6 + 0x1c);
        if (*(uint *)(param_6 + 0x20) < (int)pvVar3 + sVar9) {
          iVar4 = FUN_41e0db1c(param_6,sVar9);
          if (iVar4 == 0) goto LAB_41e0e0f0;
          pvVar3 = *(void **)(param_6 + 0x1c);
        }
        __src = pcVar1;
LAB_41e0e2ca:
        memcpy(pvVar3,__src,sVar9);
        iVar4 = sVar9 + *(int *)(param_6 + 0x1c);
        *(int *)(param_6 + 0x1c) = iVar4;
        if (*(uint *)(param_6 + 0x10) < (uint)(iVar4 - *(int *)(param_6 + 0x18))) {
LAB_41e0e2e2:
          FUN_41e0d720(param_6);
        }
      }
      if (*(uint *)(param_6 + 4) <
          (*(uint *)(param_6 + 0x14) & ~((int)*(uint *)(param_6 + 0x14) >> 0x1f))) {
        puVar6 = *(undefined1 **)(param_6 + 0x1c);
        if (*(undefined1 **)(param_6 + 0x20) <= puVar6) {
          iVar4 = FUN_41e0db1c(param_6,1);
          if (iVar4 == 0) goto LAB_41e0e11c;
          puVar6 = *(undefined1 **)(param_6 + 0x1c);
        }
        *(undefined1 **)(param_6 + 0x1c) = puVar6 + 1;
        *puVar6 = 10;
      }
LAB_41e0e11c:
      if (pcVar1 != pcVar2) {
        free(pcVar2);
      }
      uVar8 = 1;
      if (local_38 != 0) goto LAB_41e0e12c;
    }
  }
  else {
    pcVar2 = strchr(pcVar1,0xb);
    if (param_3 != 0) {
      pcVar1 = pcVar2 + 1;
      if (pcVar2 != (char *)0x0) goto LAB_41e0e248;
      pcVar1 = (char *)0x0;
      if (*(int *)(param_1 + 0x14) == 0) {
        uVar8 = 0;
        goto LAB_41e0e1ea;
      }
      goto LAB_41e0e252;
    }
    if (pcVar2 == (char *)0x0) {
LAB_41e0e248:
      uVar8 = 0;
      sVar9 = 0;
      pcVar2 = pcVar1;
      if (*(int *)(param_1 + 0x14) != 0) goto LAB_41e0e252;
LAB_41e0e33a:
      local_34 = 0;
      pcVar1 = pcVar2;
      local_38 = uVar8;
      goto LAB_41e0e0b4;
    }
    sVar9 = (int)pcVar2 - (int)pcVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar8 = sVar9;
      pcVar2 = pcVar1;
      if (sVar9 != 0) {
        uVar8 = 1;
      }
      goto LAB_41e0e33a;
    }
    if (sVar9 != 0) {
      pcVar1 = strndup(pcVar1,sVar9);
    }
    local_34 = FUN_41e10c7c(param_1,param_2);
    pcVar2 = (char *)(**(code **)(param_1 + 0x14))(0x2000001,pcVar1,local_34);
    sVar7 = sVar9;
    if (sVar9 != 0) {
      sVar7 = 1;
    }
    local_38 = sVar7;
    if (pcVar1 == (char *)0x0) {
      local_38 = 0;
    }
    if (pcVar2 != (char *)0x0) {
      if (pcVar1 == pcVar2) {
        uVar8 = sVar7 & 1;
      }
      else {
        uVar8 = 0;
      }
      goto LAB_41e0e0b4;
    }
    uVar8 = 0;
    if (local_38 == 0) goto LAB_41e0e1ea;
    uVar8 = 0;
LAB_41e0e12c:
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_41e0e1ea;
    free(pcVar1);
  }
  if (param_3 == 0) goto LAB_41e0e1ea;
  if (*(code **)(param_1 + 0x14) == (code *)0x0) goto LAB_41e0e1ea;
  pcVar1 = (char *)(**(code **)(param_1 + 0x14))(0x2000004,0,local_34);
  if (pcVar1 == (char *)0x0) goto LAB_41e0e1ea;
  if (param_4 != 0 || uVar8 != 0) {
    puVar6 = *(undefined1 **)(param_6 + 0x1c);
    if (*(undefined1 **)(param_6 + 0x20) <= puVar6) {
      iVar4 = FUN_41e0db1c(param_6,1);
      if (iVar4 == 0) goto LAB_41e0e178;
      puVar6 = *(undefined1 **)(param_6 + 0x1c);
    }
    *(undefined1 **)(param_6 + 0x1c) = puVar6 + 1;
    *puVar6 = 10;
  }
LAB_41e0e178:
  sVar9 = strlen(pcVar1);
  if (sVar9 != 0) {
    pvVar3 = *(void **)(param_6 + 0x1c);
    if (*(uint *)(param_6 + 0x20) < (int)pvVar3 + sVar9) {
      iVar4 = FUN_41e0db1c(param_6,sVar9);
      if (iVar4 == 0) goto LAB_41e0e1a6;
      pvVar3 = *(void **)(param_6 + 0x1c);
    }
    memcpy(pvVar3,pcVar1,sVar9);
    *(size_t *)(param_6 + 0x1c) = sVar9 + *(int *)(param_6 + 0x1c);
  }
LAB_41e0e1a6:
  free(pcVar1);
  if (*(uint *)(param_6 + 0x10) < (uint)(*(int *)(param_6 + 0x1c) - *(int *)(param_6 + 0x18))) {
    FUN_41e0d720(param_6);
  }
  uVar8 = param_3;
  if (*(uint *)(param_6 + 4) <
      (*(uint *)(param_6 + 0x14) & ~((int)*(uint *)(param_6 + 0x14) >> 0x1f))) {
    puVar6 = *(undefined1 **)(param_6 + 0x1c);
    if (*(undefined1 **)(param_6 + 0x20) <= puVar6) {
      iVar4 = FUN_41e0db1c(param_6,1);
      if (iVar4 == 0) goto LAB_41e0e1ea;
      puVar6 = *(undefined1 **)(param_6 + 0x1c);
    }
    *(undefined1 **)(param_6 + 0x1c) = puVar6 + 1;
    *puVar6 = 10;
  }
LAB_41e0e1ea:
  if ((piVar10 != (int *)0x0) && (iVar4 = *piVar10, iVar4 != 0)) {
    if ((int)((uVar8 ^ 1 | param_5 ^ 1) << 0x1f) < 0) {
      do {
        piVar10 = piVar10 + 4;
        uVar5 = FUN_41e0e028(iVar4,param_2,param_3,uVar8 != 0 || param_4 != 0,param_5,param_6);
        iVar4 = *piVar10;
        uVar8 = uVar8 | uVar5;
        uVar5 = (param_5 ^ 1) & 1;
        if (uVar8 == 0) {
          uVar5 = 1;
        }
      } while ((iVar4 != 0) && (uVar5 != 0));
    }
    else {
      uVar8 = 1;
    }
  }
  return uVar8;
}
