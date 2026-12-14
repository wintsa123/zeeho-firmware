// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00046750、FUN_00046c68、FUN_00046fa0、FUN_0001e2b4、FUN_0007d594，操作全局量 LAB_0004767e、LAB_000476e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047640
// 地址：0x47640
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00047640(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int extraout_r1;
  uint *puVar9;
  undefined4 uVar10;
  size_t __n;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  void *pvVar16;
  uint uVar17;
  uint *local_64;
  void *local_60;
  size_t local_5c;
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c [2];

  if (*(char *)((int)param_1 + 0x42) == '\x04') {
    return param_1[0xf];
  }
  iVar14 = *param_1;
  iVar13 = *(int *)(iVar14 + 4);
  local_38 = param_4;
  if (((int)((uint)*(byte *)(param_1 + 0x10) << 0x1a) < 0) &&
     (local_3c = FUN_00046750(*(undefined4 *)(iVar13 + 8),param_1[0xd],param_1), local_3c != 0)) {
    return local_3c;
  }
  if (param_1[0x12] == 0) {
    if (*(char *)(iVar14 + 0xb) != '\0') {
      iVar4 = param_2[2];
      iVar6 = param_2[3];
      *(undefined1 *)(iVar14 + 0xb) = 0;
      iVar8 = *(int *)(*(int *)(iVar14 + 4) + 8);
      if (iVar8 != 0) {
        do {
          if (((int)((uint)*(byte *)(iVar8 + 0x40) << 0x1b) < 0) &&
             (*(undefined1 *)(iVar14 + 0xb) = 1,
             iVar6 == *(int *)(iVar8 + 0x14) && iVar4 == *(int *)(iVar8 + 0x10))) {
            *(undefined1 *)(iVar8 + 0x42) = 0;
          }
          iVar8 = *(int *)(iVar8 + 8);
        } while (iVar8 != 0);
      }
    }
    if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1e) < 0) {
      iVar14 = param_2[2];
      if (((int)(uint)(iVar14 == 0) <= (int)param_2[3]) &&
         (param_1[5] == param_2[3] + -1 + (uint)(iVar14 != 0) && param_1[4] == iVar14 + -1)) {
        local_38 = -1;
        goto LAB_0004767e;
      }
    }
    if (local_38 == 0) {
      local_3c = FUN_00046c68(param_1,0,param_2[2],param_2[3],param_3,&local_38);
      goto joined_r0x000478ac;
    }
  }
  else if (local_38 == 0) {
    local_3c = FUN_00046fa0(param_1,*param_2,param_2[2],param_2[3],param_3,&local_38);
joined_r0x000478ac:
    if (local_3c != 0) {
      return local_3c;
    }
  }
LAB_0004767e:
  puVar7 = *(uint **)(iVar13 + 0x50);
  local_30 = 0;
  iVar14 = param_1[(char)param_1[0x11] + 0x1e];
  iVar13 = *(int *)(iVar14 + 0x34);
  local_2c[0] = 0;
  uVar15 = (uint)*(byte *)(iVar14 + 6);
  if (*(char *)(iVar14 + 2) == '\0') {
    uVar12 = param_2[2];
    local_60 = (void *)*param_2;
    if (uVar12 < 0x80) {
      uVar3 = 1;
      *(char *)((int)puVar7 + uVar15) = (char)uVar12;
    }
    else if (uVar12 < 0x80) {
      *(char *)((int)puVar7 + uVar15) = (char)uVar12;
      uVar3 = 1;
    }
    else {
      bVar2 = FUN_0001e2b4((int)puVar7 + uVar15,puVar7,uVar12);
      uVar3 = (uint)bVar2;
    }
    uVar17 = (uint)*(ushort *)(iVar14 + 10);
    iVar4 = uVar15 + uVar3;
    local_5c = uVar12;
    if ((int)uVar12 <= (int)uVar17) goto LAB_000476e8;
LAB_00047988:
    uVar3 = (uint)*(ushort *)(iVar14 + 0xc);
    FUN_0007d594(uVar12 - uVar3,*(int *)(*(int *)(iVar14 + 0x34) + 0x24) + -4);
    uVar15 = extraout_r1 + uVar3;
    if ((int)uVar17 < (int)(extraout_r1 + uVar3)) {
      uVar15 = uVar3;
    }
    local_44 = iVar4 + uVar15 + 4;
    local_64 = (uint *)((int)puVar7 + iVar4 + uVar15);
  }
  else {
    local_5c = param_2[5];
    local_60 = (void *)param_2[4];
    uVar12 = param_2[6] + local_5c;
    if (uVar12 < 0x80) {
      uVar3 = 1;
      *(char *)((int)puVar7 + uVar15) = (char)uVar12;
    }
    else {
      bVar2 = FUN_0001e2b4((int)puVar7 + uVar15,puVar7,uVar12,(int)uVar12 >> 0x1f);
      uVar3 = (uint)bVar2;
    }
    if (param_2[3] == 0 && (uint)param_2[2] < 0x80) {
      *(char *)((int)puVar7 + uVar15 + uVar3) = (char)param_2[2];
      iVar4 = 1;
    }
    else {
      iVar4 = FUN_0001e2b4();
    }
    uVar17 = (uint)*(ushort *)(iVar14 + 10);
    iVar4 = uVar15 + uVar3 + iVar4;
    if ((int)uVar17 < (int)uVar12) goto LAB_00047988;
LAB_000476e8:
    local_44 = uVar12 + iVar4;
    if (local_44 < 4) {
      local_44 = 4;
    }
    if ((int)uVar12 < 1) goto LAB_000477d6;
    uVar15 = uVar12;
    local_64 = puVar7;
  }
  pvVar16 = (void *)((int)puVar7 + iVar4);
  iVar4 = 0;
  do {
    uVar3 = local_2c[0];
    if (uVar15 == 0) {
      if (*(char *)(iVar13 + 0x11) != '\0') {
        uVar5 = FUN_0007d338(DAT_00099410,*(undefined4 *)(iVar13 + 0x20));
        uVar15 = uVar5;
        uVar17 = uVar3;
        while( true ) {
          uVar11 = uVar17 + 1;
          if (uVar11 < 2) {
            uVar15 = 0;
          }
          else {
            iVar8 = *(uint *)(iVar13 + 0x24) / 5 + 1;
            iVar6 = FUN_0007d338(uVar17 - 1,iVar8,uVar15,*(uint *)(iVar13 + 0x24) * -0x33333333);
            iVar8 = iVar8 * iVar6;
            uVar15 = iVar8 + 2;
            if (uVar15 == uVar5 + 1) {
              uVar15 = iVar8 + 3;
            }
          }
          if ((uVar11 != uVar15) && (uVar15 = uVar11, uVar17 != uVar5)) break;
          uVar17 = uVar15;
        }
        local_2c[0] = uVar11;
      }
      local_34 = FUN_00043edc(iVar13,&local_30,local_2c,local_2c[0],0);
      if (*(char *)(iVar13 + 0x11) == '\0' || local_34 != 0) {
LAB_0004775c:
        if (local_34 != 0) {
LAB_000479d0:
          if (iVar4 == 0) {
            return local_34;
          }
          FUN_0004264c(*(undefined4 *)(iVar4 + 0x48));
          local_3c = local_34;
          if (local_34 != 0) {
            return local_34;
          }
          goto LAB_000477da;
        }
      }
      else {
        if (uVar3 == 0) {
          uVar10 = 3;
        }
        else {
          uVar10 = 4;
        }
        FUN_0004449c(iVar13,local_2c[0],uVar10,uVar3,&local_34);
        if (local_34 != 0) {
          if (local_30 != 0) {
            FUN_0004264c(*(undefined4 *)(local_30 + 0x48));
            goto LAB_0004775c;
          }
          goto LAB_000479d0;
        }
      }
      *local_64 = local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
                  (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18;
      if (iVar4 != 0) {
        FUN_0004264c(*(undefined4 *)(iVar4 + 0x48));
      }
      local_64 = *(uint **)(local_30 + 0x38);
      *local_64 = 0;
      uVar15 = *(int *)(iVar13 + 0x24) - 4;
      pvVar16 = (void *)(*(int *)(local_30 + 0x38) + 4);
      iVar4 = local_30;
    }
    __n = uVar15;
    if ((int)uVar12 <= (int)uVar15) {
      __n = uVar12;
    }
    if ((int)local_5c < 1) {
      pvVar16 = memset(pvVar16,0,__n);
    }
    else {
      if ((int)local_5c <= (int)__n) {
        __n = local_5c;
      }
      pvVar16 = memcpy(pvVar16,local_60,__n);
    }
    uVar12 = uVar12 - __n;
    pvVar16 = (void *)((int)pvVar16 + __n);
    local_60 = (void *)((int)local_60 + __n);
    local_5c = local_5c - __n;
    uVar15 = uVar15 - __n;
  } while (0 < (int)uVar12);
  if (iVar4 != 0) {
    FUN_0004264c(*(undefined4 *)(iVar4 + 0x48));
  }
LAB_000477d6:
  local_3c = 0;
LAB_000477da:
  uVar15 = (uint)*(ushort *)((int)param_1 + (char)param_1[0x11] * 2 + 0x50);
  if (local_38 == 0) {
    local_3c = FUN_00040854(*(undefined4 *)(iVar14 + 0x48));
    if (local_3c != 0) {
      return local_3c;
    }
    uVar1 = *(ushort *)(*(int *)(iVar14 + 0x40) + uVar15 * 2);
    puVar9 = (uint *)(*(int *)(iVar14 + 0x38) +
                     ((uint)*(ushort *)(iVar14 + 0x14) & ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)))
                     );
    if (*(char *)(iVar14 + 4) == '\0') {
      *puVar7 = *puVar9;
    }
    local_3c = FUN_00044d80(iVar14,puVar9,local_2c);
    if (local_3c != 0) {
      return local_3c;
    }
    FUN_0003290c(iVar14,uVar15,local_2c[0] & 0xffff,&local_3c);
    if (local_3c != 0) {
      return local_3c;
    }
  }
  else if ((local_38 < 0) && (*(short *)(iVar14 + 0x12) != 0)) {
    uVar12 = uVar15 + 1;
    uVar15 = uVar12 & 0xffff;
    *(short *)((int)param_1 + (char)param_1[0x11] * 2 + 0x50) = (short)uVar12;
  }
  FUN_00044ea0(iVar14,uVar15,puVar7,local_44,0,0,&local_3c);
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  if (*(char *)(iVar14 + 1) == '\0') {
    return local_3c;
  }
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfd;
  iVar13 = FUN_00045058(param_1);
  *(undefined1 *)(param_1[(char)param_1[0x11] + 0x1e] + 1) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  return iVar13;
}
