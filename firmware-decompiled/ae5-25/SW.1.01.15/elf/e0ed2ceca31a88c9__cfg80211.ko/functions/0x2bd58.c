// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 kmem_cache_alloc、__cfg80211_leave_ibss、__memzero、cfg80211_validate_key_settings、memcpy，操作全局量 LAB_0002be3a、LAB_0002be8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bd58
// 地址：0x2bd58
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0002bd58(int *param_1,int param_2,uint param_3,int param_4,char param_5,char param_6,
                uint param_7,undefined4 *param_8)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  char cVar12;

  uVar11 = (uint)(param_4 == 0);
  iVar9 = *(int *)(param_2 + 0x1cc);
  if ((uVar11 & param_3) != 0) {
    return -0x16;
  }
  if (*(int *)(iVar9 + 0x210) == 0) {
    piVar4 = (int *)kmem_cache_alloc(_flush_work,0x24080c0);
    *(int **)(iVar9 + 0x210) = piVar4;
    if (piVar4 == (int *)0x0) {
      return -0xc;
    }
    *piVar4 = (int)(piVar4 + 0x14);
    *(int *)(*(int *)(iVar9 + 0x210) + 0x14) = *(int *)(iVar9 + 0x210) + 0x5d;
    *(int *)(*(int *)(iVar9 + 0x210) + 0x28) = *(int *)(iVar9 + 0x210) + 0x6a;
    *(int *)(*(int *)(iVar9 + 0x210) + 0x3c) = *(int *)(iVar9 + 0x210) + 0x77;
  }
  if (1 < *(int *)(iVar9 + 4) - 1U) {
    return -0x5f;
  }
  if (param_8[4] == 0xfac06) {
    if (*(int *)(iVar9 + 0x8c) == 0) {
      return -0x43;
    }
    if (*(int *)(*param_1 + 0x28) == 0) {
      return -0x5f;
    }
    if (1 < param_7 - 4) {
      return -0x16;
    }
    if (param_5 != '\0') {
LAB_0002be3a:
      bVar2 = (int)*(char *)(iVar9 + 0x248) == param_7 && *(int *)(iVar9 + 4) == 1;
      if (bVar2) {
        __cfg80211_leave_ibss(param_1,*(undefined4 *)(iVar9 + 0x10),1);
      }
      if (param_4 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (param_3 ^ 1) & 1;
      }
      if (uVar7 == 0) {
        iVar3 = (**(code **)(*param_1 + 0x20))
                          (param_1 + 0x50,param_2,param_7 & 0xff,param_3,param_4);
        *(undefined1 *)(iVar9 + 0x15c) = 0;
        if (iVar3 == -2) goto LAB_0002be8c;
LAB_0002bf7e:
        if (iVar3 != 0) {
          return iVar3;
        }
        goto LAB_0002be8c;
      }
      if ((param_1[0x59] & 0x100U) == 0) {
        *(undefined1 *)(iVar9 + 0x15c) = 0;
      }
      else {
        iVar3 = (**(code **)(*param_1 + 0x20))(param_1 + 0x50,param_2,param_7 & 0xff,0,param_4);
        *(undefined1 *)(iVar9 + 0x15c) = 0;
        if (iVar3 != -2) goto LAB_0002bf7e;
      }
LAB_0002bec4:
      if ((int)*(char *)(iVar9 + 0x248) == param_7) {
        *(undefined1 *)(iVar9 + 0x248) = 0xff;
      }
      else if ((int)*(char *)(iVar9 + 0x249) == param_7) {
        *(undefined1 *)(iVar9 + 0x249) = 0xff;
      }
      if (!bVar2) {
        return 0;
      }
      goto LAB_0002bee8;
    }
  }
  else {
    if (3 < param_7) {
      return -0x16;
    }
    if (param_5 != '\0') {
      if (*(int *)(iVar9 + 0x8c) != 0) goto LAB_0002be3a;
      *(undefined1 *)(iVar9 + 0x15c) = 0;
      bVar2 = false;
LAB_0002be8c:
      if (3 < (int)param_7) {
        uVar11 = 0;
      }
      if (uVar11 != 0) {
        __memzero(*(int *)(iVar9 + 0x210) + param_7 * 0xd + 0x50);
        *(undefined4 *)(*(int *)(iVar9 + 0x210) + param_7 * 0x14 + 8) = 0;
        *(undefined4 *)(param_7 * 0x14 + *(int *)(iVar9 + 0x210) + 0x10) = 0;
      }
      goto LAB_0002bec4;
    }
  }
  cVar12 = '\0';
  if (param_4 == 0) {
    cVar12 = param_6;
  }
  iVar3 = cfg80211_validate_key_settings(param_1,param_8,param_7,param_3,param_4);
  if (iVar3 != 0) {
    return -0x16;
  }
  uVar1 = (undefined1)param_7;
  if (*(int *)(iVar9 + 0x8c) == 0) {
    if ((param_8[4] & 0xfffffffb) != 0xfac01) {
      return -0x16;
    }
    if (param_4 != 0) {
      if (cVar12 == '\0') {
        return 0;
      }
      goto LAB_0002bf3e;
    }
LAB_0002bf9a:
    puVar10 = (undefined4 *)(*(int *)(iVar9 + 0x210) + param_7 * 0x14);
    uVar5 = param_8[1];
    uVar6 = param_8[2];
    uVar8 = param_8[3];
    *puVar10 = *param_8;
    puVar10[1] = uVar5;
    puVar10[2] = uVar6;
    puVar10[3] = uVar8;
    iVar3 = param_7 * 0xd + 0x50;
    puVar10[4] = param_8[4];
    memcpy((void *)(*(int *)(iVar9 + 0x210) + iVar3),(void *)*param_8,param_8[2]);
    *(int *)(*(int *)(iVar9 + 0x210) + param_7 * 0x14) = iVar3 + *(int *)(iVar9 + 0x210);
    uVar7 = param_8[4];
    uVar11 = uVar7 & 0xfffffffb;
LAB_0002be0c:
    if (uVar11 != 0xfac01) goto LAB_0002be1a;
    if (cVar12 != '\0') {
LAB_0002c09e:
      if (*(int *)(iVar9 + 0x8c) != 0) {
        if ((*(int *)(iVar9 + 4) != 1) || (*(char *)(iVar9 + 0x248) != -1)) {
          iVar3 = (**(code **)(*param_1 + 0x24))(param_1 + 0x50,param_2,param_7 & 0xff,1,1);
          if (iVar3 == 0) {
            *(undefined1 *)(iVar9 + 0x248) = uVar1;
            return 0;
          }
          return iVar3;
        }
        __cfg80211_leave_ibss(param_1,*(undefined4 *)(iVar9 + 0x10),1);
        iVar3 = (**(code **)(*param_1 + 0x24))(param_1 + 0x50,param_2,param_7 & 0xff,1,1);
        if (iVar3 != 0) {
          return iVar3;
        }
        *(undefined1 *)(iVar9 + 0x248) = uVar1;
LAB_0002bee8:
        iVar9 = cfg80211_ibss_wext_join(param_1,iVar9);
        return iVar9;
      }
LAB_0002bf3e:
      *(undefined1 *)(iVar9 + 0x248) = uVar1;
      return 0;
    }
    if (param_4 != 0) {
      return 0;
    }
    if (*(char *)(iVar9 + 0x248) == -1) goto LAB_0002c09e;
    if (uVar7 != 0xfac06) {
      return 0;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x18))
                      (param_1 + 0x50,param_2,param_7 & 0xff,param_3,param_4,param_8);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar7 = param_8[4];
    uVar11 = uVar7 & 0xfffffffb;
    if (param_4 != 0) goto LAB_0002be0c;
    if (uVar11 == 0xfac01) goto LAB_0002bf9a;
LAB_0002be1a:
    if (uVar7 != 0xfac06) {
      return 0;
    }
    if (cVar12 != '\0') goto LAB_0002c078;
    if (param_4 != 0) {
      return 0;
    }
  }
  if (*(char *)(iVar9 + 0x249) != -1) {
    return 0;
  }
LAB_0002c078:
  if ((*(int *)(iVar9 + 0x8c) == 0) ||
     (iVar3 = (**(code **)(*param_1 + 0x28))(param_1 + 0x50,param_2,param_7 & 0xff), iVar3 == 0)) {
    *(undefined1 *)(iVar9 + 0x249) = uVar1;
    return 0;
  }
  return iVar3;
}
