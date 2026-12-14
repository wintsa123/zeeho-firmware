// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00026e98、FUN_0002ba58、memcpy、strlen、FUN_00026f04，操作全局量 LAB_0002be20、LAB_0002bda0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bce4
// 地址：0x2bce4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

ushort FUN_0002bce4(int param_1,char *param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  char cVar1;
  char cVar2;
  void *__dest;
  int iVar3;
  size_t sVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  ushort uVar10;

  if (param_2 == (char *)0x0) {
    uVar10 = *(ushort *)(param_1 + 8);
    if ((uVar10 & 0x2460) == 0) {
      *(undefined2 *)(param_1 + 8) = 1;
      return uVar10 & 0x2460;
    }
    FUN_00026e98(param_1);
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 == 0) {
    if (param_4 == 0) {
      if ((int)param_3 < 0) {
        iVar9 = 1000000000;
        uVar10 = 0x210;
        goto LAB_0002be20;
      }
      iVar9 = 1000000000;
      uVar10 = 0x10;
    }
    else {
      if ((int)param_3 < 0) {
        if (param_4 == 1) {
          iVar9 = 1000000000;
          goto LAB_0002bda0;
        }
        iVar9 = 1000000000;
        uVar10 = 0x202;
LAB_0002be20:
        uVar7 = 0;
        do {
          if (param_2[uVar7] == '\0' && param_2[uVar7 + 1] == '\0') break;
          uVar7 = uVar7 + 2;
        } while ((int)uVar7 <= iVar9);
        if (param_5 == (undefined1 *)0xffffffff) {
          uVar5 = uVar10;
          if (param_4 == 1) goto LAB_0002bdc0;
          param_3 = uVar7 + 2;
          goto LAB_0002be44;
        }
        goto LAB_0002bd1e;
      }
      iVar9 = 1000000000;
      uVar10 = 2;
    }
LAB_0002bd16:
    uVar7 = param_3;
    if (param_5 != (undefined1 *)0xffffffff) goto LAB_0002bd1e;
LAB_0002be44:
    if (iVar9 < (int)uVar7) {
      return 0x12;
    }
    sVar4 = param_3;
    if ((int)param_3 < 0x20) {
      sVar4 = 0x20;
    }
    if (*(int *)(param_1 + 0x18) < (int)sVar4) {
      iVar3 = FUN_0002ba58(param_1);
      if (iVar3 != 0) {
        return 7;
      }
      __dest = *(void **)(param_1 + 0x10);
    }
    else {
      __dest = *(void **)(param_1 + 0x14);
      *(void **)(param_1 + 0x10) = __dest;
      *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xd;
    }
    memcpy(__dest,param_2,param_3);
    *(uint *)(param_1 + 0xc) = uVar7;
    uVar6 = param_4;
    if (param_4 == 0) {
      uVar6 = 1;
    }
    *(ushort *)(param_1 + 8) = uVar10;
    *(char *)(param_1 + 10) = (char)uVar6;
    if (param_4 < 2) {
      return 0;
    }
    if ((int)uVar7 < 2) {
      return 0;
    }
  }
  else {
    iVar9 = *(int *)(iVar3 + 0x60);
    if (param_4 != 0) {
      if (-1 < (int)param_3) {
        uVar10 = 2;
        goto LAB_0002bd16;
      }
      if (param_4 != 1) {
        uVar10 = 0x202;
        goto LAB_0002be92;
      }
LAB_0002bda0:
      sVar4 = strlen(param_2);
      uVar10 = 0x202;
      uVar7 = sVar4 & 0x3fffffff;
      if (iVar9 < (int)uVar7) {
        uVar7 = iVar9 + 1;
      }
      uVar5 = 0x202;
      if (param_5 != (undefined1 *)0xffffffff) goto LAB_0002bd1e;
LAB_0002bdc0:
      uVar10 = uVar5;
      param_3 = uVar7 + 1;
      goto LAB_0002be44;
    }
    if (-1 < (int)param_3) {
      uVar10 = 0x10;
      goto LAB_0002bd16;
    }
    uVar10 = 0x210;
LAB_0002be92:
    if (-1 < iVar9) goto LAB_0002be20;
    if (param_5 == (undefined1 *)0xffffffff) {
      return 0x12;
    }
    uVar7 = 0;
LAB_0002bd1e:
    if (param_5 == &LAB_00016d44_1) {
      if (((*(ushort *)(param_1 + 8) & 0x2460) != 0) || (*(int *)(param_1 + 0x18) != 0)) {
        FUN_00026f04(param_1);
        iVar3 = *(int *)(param_1 + 0x20);
      }
      *(char **)(param_1 + 0x10) = param_2;
      *(char **)(param_1 + 0x14) = param_2;
      if (((iVar3 == 0) || (param_2 < *(char **)(iVar3 + 0x120))) ||
         (*(char **)(iVar3 + 0x124) <= param_2)) {
        uVar6 = (*DAT_0009932c)(param_2);
      }
      else {
        uVar6 = (uint)*(ushort *)(iVar3 + 0x104);
      }
      *(uint *)(param_1 + 0x18) = uVar6;
    }
    else {
      if (((*(ushort *)(param_1 + 8) & 0x2460) != 0) || (*(int *)(param_1 + 0x18) != 0)) {
        FUN_00026f04(param_1);
      }
      *(char **)(param_1 + 0x10) = param_2;
      *(undefined1 **)(param_1 + 0x24) = param_5;
      if (param_5 == (undefined1 *)0x0) {
        uVar5 = 0x800;
      }
      else {
        uVar5 = 0x400;
      }
      uVar10 = uVar5 | uVar10;
    }
    *(uint *)(param_1 + 0xc) = uVar7;
    uVar6 = param_4;
    if (param_4 == 0) {
      uVar6 = 1;
    }
    *(ushort *)(param_1 + 8) = uVar10;
    *(char *)(param_1 + 10) = (char)uVar6;
    if ((param_4 < 2) || ((int)uVar7 < 2)) goto LAB_0002bdf4;
  }
  cVar1 = **(char **)(param_1 + 0x10);
  cVar2 = (*(char **)(param_1 + 0x10))[1];
  if (cVar1 == -2 && cVar2 == -1) {
    uVar8 = 3;
  }
  else {
    if (cVar1 != -1 || cVar2 != -2) goto LAB_0002bdf4;
    uVar8 = 2;
  }
  iVar3 = FUN_0002bc8c(param_1);
  if (iVar3 != 0) {
    return 7;
  }
  sVar4 = *(int *)(param_1 + 0xc) - 2;
  *(size_t *)(param_1 + 0xc) = sVar4;
  memmove(*(void **)(param_1 + 0x10),(void *)((int)*(void **)(param_1 + 0x10) + 2),sVar4);
  *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc) + 1) = 0;
  *(undefined1 *)(param_1 + 10) = uVar8;
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | 0x200;
LAB_0002bdf4:
  if (iVar9 < (int)uVar7) {
    return 0x12;
  }
  return 0;
}
