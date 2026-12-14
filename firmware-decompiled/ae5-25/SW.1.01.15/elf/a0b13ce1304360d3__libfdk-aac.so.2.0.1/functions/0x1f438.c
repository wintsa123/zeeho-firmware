// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8b30、FUN_0009f1ac、FUN_0002a9e0、FUN_0009ee4c、FUN_00028f20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f438
// 地址：0x1f438
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001f438(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,void *param_6,
                 uint param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  int iVar5;
  int *piVar7;
  int *piVar6;
  bool bVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  short *psVar17;
  undefined2 *puVar18;
  int local_320;
  int local_31c;
  undefined4 local_318;
  undefined4 local_2f4;
  int local_2f0;
  int local_2ec;
  undefined4 local_2e4;
  int local_2e0 [4];
  int aiStack_2d0 [18];
  int iStack_288;
  int local_284 [23];
  undefined1 auStack_228 [516];

  iVar5 = *(int *)(param_2 + 0x52c);
  iVar10 = param_4 >> 3;
  iVar11 = iVar10;
  if (iVar5 == 2) {
    local_318 = 8;
    iVar14 = iVar10;
    local_31c = iVar10;
  }
  else {
    iVar14 = param_4;
    if (iVar5 == 3) {
      local_318 = 1;
      local_31c = param_4;
    }
    else {
      iVar11 = param_4;
      if (iVar5 == 1) {
        local_318 = 1;
        iVar14 = iVar10;
        local_31c = param_4;
      }
      else {
        if (*(char *)(param_2 + 0x52a) == '\x02') {
          iVar14 = param_4 - (param_4 * 3 >> 2);
        }
        if (*(int *)(param_1 + 0xc) == 0) {
          iVar2 = *(int *)(param_1 + 0x710);
          local_318 = 1;
          iVar11 = iVar14;
          local_31c = param_4;
          goto joined_r0x0001f50c;
        }
        local_318 = 1;
        local_31c = param_4;
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x710);
joined_r0x0001f50c:
  if (iVar2 == 2) {
    local_320 = 2;
    if ((param_7 & 0x800) == 0) {
      local_320 = 1;
    }
    if ((param_7 & 0x1000) == 0) {
      iVar2 = 0x56c;
    }
    else {
      iVar2 = 0x66c;
    }
    pvVar9 = (void *)(iVar2 * local_320 + (int)param_6);
    if (iVar5 == 2) {
      iVar10 = param_4 >> 4;
    }
    if ((param_7 & 0x800) == 0) {
      local_2f4 = 0x100;
      local_2ec = 4;
      local_2f0 = param_4;
    }
    else {
      local_2f4 = 0x80;
      local_2f0 = param_4 / 2;
      local_2ec = 2;
    }
    cVar1 = *(char *)(param_1 + 0x716);
    FUN_000a8b30(local_2e0,0x5c);
    FUN_000a8b30(local_284,0x5c);
    if ((*(byte *)(param_1 + 0x714) & 0xfb) == 0) {
      iVar11 = param_2 + 0x2c2;
      bVar8 = param_5 == 0 || cVar1 != '\0';
      if ((bVar8) || (*(int *)(param_2 + 0x204) == 0)) {
        FUN_000a8b30(auStack_228,*(int *)(param_2 + 0x534) << 2);
        *(undefined1 **)(param_2 + 0x204) = auStack_228;
        *(undefined1 *)(param_2 + 0x200) = 0;
      }
      psVar17 = (short *)(param_1 + 0x716);
      puVar18 = (undefined2 *)(param_2 + 0x2c0);
      do {
        psVar17 = psVar17 + 1;
        FUN_0009f1ac(*psVar17 * 0x80ae,3);
        puVar18 = puVar18 + 1;
        *puVar18 = extraout_var;
      } while (psVar17 != (short *)(param_1 + 0x736));
      FUN_0002a9e0(iVar11,iVar11,&local_2e4);
      uVar4 = *(undefined4 *)(param_2 + 0x50c);
      uVar15 = *(undefined4 *)(param_2 + 0x204);
      cVar1 = *(char *)(param_2 + 0x200);
      uVar3 = FUN_0009ee4c(iVar14,*(undefined1 *)(param_2 + 0x52a));
      FUN_00028f20(param_1 + 4,pvVar9,uVar4,param_2 + 0x510,local_318,uVar15,(int)cVar1,iVar10,
                   param_4,local_31c,uVar3,iVar14,iVar11,local_2e4,param_1 + 0x834,0,bVar8,1,
                   *(undefined1 *)(param_1 + 0x714),0,*(undefined4 *)(param_2 + 0x54c));
    }
    else {
      uVar15 = *(undefined4 *)(param_2 + 0x50c);
      uVar3 = FUN_0009ee4c(iVar11,*(undefined1 *)(param_2 + 0x52a));
      uVar4 = FUN_0009ee4c(iVar14,*(undefined1 *)(param_2 + 0x52a));
      FUN_000a4f54(param_1 + 4,pvVar9,uVar15,param_2 + 0x510,local_318,param_4,local_31c,uVar3,
                   iVar11,uVar4,iVar14,0,*(int *)(param_2 + 0x54c) != 0);
    }
    if ((param_7 & 0x1000) == 0) {
      iVar11 = FUN_000a90b0(local_2f0,local_2f4);
      iVar11 = local_2ec * iVar11 >> 1;
      iVar10 = iVar11 + -1;
      memcpy(local_2e0,(void *)(param_1 + 0x5a4),iVar10 * 4);
      memcpy(local_284,(void *)(param_1 + 0x5c0),iVar10 * 4);
      iVar5 = iVar11 + 0x3fffffff;
      piVar6 = local_2e0 + iVar5;
      piVar12 = local_284 + iVar5;
      do {
        piVar7 = piVar6 + 1;
        *piVar6 = 0x40;
        *piVar12 = 0;
        piVar6 = piVar7;
        piVar12 = piVar12 + 1;
      } while (piVar7 != aiStack_2d0 + iVar5);
      if (*(char *)(param_1 + 0x714) == '\0') {
        iVar14 = *(int *)(param_2 + 0x52c);
        iVar5 = iVar14;
        if (iVar14 != 2) {
          iVar5 = iVar11;
        }
        iVar2 = local_2e0[iVar11 + -2];
        iVar13 = local_284[iVar11 + -2];
        local_2e0[iVar10] = iVar2;
        local_284[iVar10] = iVar13;
        if (iVar14 != 2) {
          local_2e0[iVar5] = iVar2;
          local_284[iVar5] = iVar13;
        }
      }
      memcpy(param_6,(void *)(param_1 + 0x38),local_320 * 0x56c);
      param_6 = (void *)(local_320 * 0x66c + (int)param_6);
      if (-1 < iVar11) {
        piVar6 = &iStack_288;
        iVar5 = 0;
        pvVar9 = param_6;
        piVar12 = local_2e0;
        do {
          piVar6 = piVar6 + 1;
          if (0 < *piVar6) {
            iVar10 = FUN_0001f3a0(pvVar9,(void *)((int)param_6 + (iVar5 - *piVar12 * local_320) * 4)
                                  ,local_320 << 6);
            *piVar6 = iVar10;
          }
          piVar12 = piVar12 + 1;
          iVar5 = iVar5 + local_320 * 0x40;
          pvVar9 = (void *)((int)pvVar9 + local_320 * 0x100);
        } while (local_284 + iVar11 + 0x40000000 != piVar6);
      }
      iVar11 = (iVar11 + 3) * 0x40;
      FUN_0002ab68(param_6,local_2e0,local_284,param_4,iVar11,param_4 - (iVar11 + 0x40),param_3,
                   param_1 + 0x5dc);
    }
  }
  else {
    uVar16 = *(undefined4 *)(param_2 + 0x50c);
    uVar15 = **(undefined4 **)(param_2 + 0x548);
    uVar3 = FUN_0009ee4c(iVar11,*(undefined1 *)(param_2 + 0x52a));
    uVar4 = FUN_0009ee4c(iVar14,*(undefined1 *)(param_2 + 0x52a));
    FUN_000a4f54(param_1 + 4,uVar15,uVar16,param_2 + 0x510,local_318,param_4,local_31c,uVar3,iVar11,
                 uVar4,iVar14,0,*(int *)(param_2 + 0x54c) != 0);
    FUN_000a84a4(param_3,uVar15,param_4,2);
  }
  iVar11 = *(int *)(param_2 + 0x52c);
  *(undefined1 *)(param_1 + 0x714) = 0xff;
  *(uint *)(param_1 + 0x710) = (uint)(iVar11 == 2);
  return;
}
