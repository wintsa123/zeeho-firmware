// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000391e0、ft_mem_realloc、strlen、memcpy、FUN_00039244，使用字符串 "COMMENT"，并访问全局量 DAT_00044088，根据条件分支处理。
// 名称：FUN_0003957c
// 地址：0x3957c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003957c(int param_1,char *param_2,char *param_3)

{
  int *piVar1;
  size_t sVar2;
  void *__dest;
  uint uVar3;
  byte bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  piVar1 = (int *)FUN_000391e0(param_2,*(undefined4 *)(*(int *)(param_1 + 0x80) + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0x80) + 0xc));
  uVar9 = *(undefined4 *)(&DAT_00044088 + param_1);
  if (*piVar1 == 0) {
    uVar8 = *(undefined4 *)(&DAT_00044098 + param_1);
    uVar12 = *(undefined4 *)(&DAT_000440a0 + param_1);
    piVar1 = (int *)FUN_000391e0(param_2,uVar8,uVar12);
    iVar10 = *piVar1;
    if (iVar10 == 0) {
      local_2c[0] = iVar10;
      piVar1 = (int *)FUN_000391e0(param_2,uVar8,uVar12);
      if (*piVar1 == 0) {
        iVar10 = ft_mem_realloc(uVar9,0x10,*(int *)(&DAT_00044090 + param_1),
                                *(int *)(&DAT_00044090 + param_1) + 1,
                                *(undefined4 *)(&DAT_0004408c + param_1),local_2c);
        *(int *)(&DAT_0004408c + param_1) = iVar10;
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
        iVar5 = *(int *)(&DAT_00044090 + param_1) * 0x10;
        puVar6 = (undefined4 *)(iVar10 + iVar5);
        *puVar6 = 0;
        puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        sVar2 = strlen(param_2);
        __dest = (void *)ft_mem_realloc(uVar9,1,0,sVar2 + 1,0,local_2c);
        *(void **)(iVar10 + iVar5) = __dest;
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
        memcpy(__dest,param_2,sVar2 + 1);
        iVar7 = *(int *)(&DAT_00044090 + param_1);
        puVar6[2] = 0;
        uVar8 = *(undefined4 *)(iVar10 + iVar5);
        puVar6[1] = 1;
        iVar10 = FUN_00039244(uVar8,iVar7 + 0x53,&DAT_00044094 + param_1,uVar9);
        if (iVar10 != 0) {
          return iVar10;
        }
        uVar8 = *(undefined4 *)(&DAT_00044098 + param_1);
        uVar12 = *(undefined4 *)(&DAT_000440a0 + param_1);
        *(int *)(&DAT_00044090 + param_1) = *(int *)(&DAT_00044090 + param_1) + 1;
        local_2c[0] = 0;
      }
      local_30 = 0;
      piVar1 = (int *)FUN_000391e0(param_2,uVar8,uVar12);
      iVar10 = *piVar1;
    }
    iVar5 = *(int *)(param_1 + 0x4c);
    if (iVar5 == *(int *)(param_1 + 0x48)) {
      if (iVar5 == 0) {
        iVar7 = 1;
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(param_1 + 0x50);
        iVar7 = iVar5 + 1;
      }
      iVar5 = ft_mem_realloc(uVar9,0x10,iVar5,iVar7,uVar8,&local_30);
      *(int *)(param_1 + 0x50) = iVar5;
      if (local_30 != 0) {
        return local_30;
      }
      puVar6 = (undefined4 *)(iVar5 + *(int *)(param_1 + 0x48) * 0x10);
      *puVar6 = 0;
      puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar5 = *(int *)(param_1 + 0x4c);
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    }
    uVar3 = *(uint *)(iVar10 + 4);
    if (uVar3 < 0x53) {
      puVar6 = (undefined4 *)(&DAT_00074f44 + uVar3 * 0x10);
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(&DAT_0004408c + param_1) + (uVar3 - 0x53) * 0x10);
    }
    iVar13 = *(int *)(param_1 + 0x50);
    iVar11 = iVar5 * 0x10;
    uVar8 = puVar6[1];
    iVar7 = iVar13 + iVar11;
    uVar12 = puVar6[2];
    *(undefined4 *)(iVar13 + iVar11) = *puVar6;
    *(undefined4 *)(iVar7 + 4) = uVar8;
    iVar10 = puVar6[1];
    *(undefined4 *)(iVar7 + 8) = uVar12;
    if (iVar10 == 2) {
      uVar8 = FUN_00039430(param_3);
      *(undefined4 *)(iVar7 + 0xc) = uVar8;
    }
    else if (iVar10 == 3) {
      uVar8 = FUN_000394e0(param_3);
      *(undefined4 *)(iVar7 + 0xc) = uVar8;
    }
    else if (((iVar10 == 1) && (*(undefined4 *)(iVar7 + 0xc) = 0, param_3 != (char *)0x0)) &&
            (*param_3 != '\0')) {
      uVar8 = ft_mem_strdup(uVar9,param_3,&local_30);
      *(undefined4 *)(iVar7 + 0xc) = uVar8;
      if (local_30 != 0) {
        return local_30;
      }
      iVar5 = *(int *)(param_1 + 0x4c);
    }
    iVar10 = memcmp(param_2,"COMMENT",7);
    if (iVar10 != 0) {
      iVar10 = FUN_00039244(*(undefined4 *)(iVar13 + iVar11),iVar5,*(undefined4 *)(param_1 + 0x80),
                            uVar9);
      if (iVar10 != 0) {
        return iVar10;
      }
      iVar5 = *(int *)(param_1 + 0x4c);
      local_30 = 0;
    }
    *(int *)(param_1 + 0x4c) = iVar5 + 1;
    iVar10 = memcmp(param_2,"DEFAULT_CHAR",0xc);
    if (iVar10 == 0) {
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar7 + 0xc);
      return local_30;
    }
    iVar10 = memcmp(param_2,"FONT_ASCENT",0xb);
    if (iVar10 == 0) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar7 + 0xc);
      iVar10 = local_30;
    }
    else {
      iVar10 = memcmp(param_2,"FONT_DESCENT",0xc);
      if (iVar10 == 0) {
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar7 + 0xc);
        iVar10 = local_30;
      }
      else {
        iVar10 = memcmp(param_2,"SPACING",7);
        if (iVar10 != 0) {
          return local_30;
        }
        iVar10 = 3;
        if (*(byte **)(iVar7 + 0xc) != (byte *)0x0) {
          bVar4 = **(byte **)(iVar7 + 0xc) & 0xdf;
          iVar10 = local_30;
          if (bVar4 == 0x50) {
            *(undefined4 *)(param_1 + 0x1c) = 8;
          }
          else if (bVar4 == 0x4d) {
            *(undefined4 *)(param_1 + 0x1c) = 0x10;
          }
          else {
            if (bVar4 != 0x43) {
              return local_30;
            }
            *(undefined4 *)(param_1 + 0x1c) = 0x20;
          }
        }
      }
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x50) + *(int *)(*piVar1 + 4) * 0x10;
    iVar5 = *(int *)(iVar7 + 4);
    if (iVar5 == 2) {
      uVar9 = FUN_00039430(param_3);
      *(undefined4 *)(iVar7 + 0xc) = uVar9;
      return 0;
    }
    if (iVar5 == 3) {
      uVar9 = FUN_000394e0(param_3);
      *(undefined4 *)(iVar7 + 0xc) = uVar9;
      return 0;
    }
    iVar10 = 0;
    if (iVar5 == 1) {
      ft_mem_free(uVar9,*(undefined4 *)(iVar7 + 0xc));
      *(undefined4 *)(iVar7 + 0xc) = 0;
      if (param_3 == (char *)0x0) {
        return local_30;
      }
      if (*param_3 == '\0') {
        return local_30;
      }
      uVar9 = ft_mem_strdup(uVar9,param_3,&local_30);
      *(undefined4 *)(iVar7 + 0xc) = uVar9;
      iVar10 = local_30;
    }
  }
  return iVar10;
}
