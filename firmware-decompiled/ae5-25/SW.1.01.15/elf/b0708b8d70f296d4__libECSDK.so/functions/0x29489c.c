// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strlen、FUN_00290704、FUN_0028e2a4、FUN_0028f878，使用字符串 "_GLOBAL_"，并访问全局量 LAB_00294b7a，根据条件分支处理。
// 名称：FUN_0029489c
// 地址：0x29489c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_0029489c(byte *param_1,code *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  size_t sVar6;
  byte bVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  byte *pbVar14;
  bool bVar15;
  undefined4 *local_1b8;
  int local_1b4;
  byte *local_1ac;
  byte *local_1a8;
  int local_1a4;
  byte *local_1a0;
  undefined1 *local_19c;
  int local_198;
  int local_194;
  undefined1 *local_190;
  undefined4 local_18c;
  size_t local_188;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  undefined1 auStack_170 [256];
  int local_70;
  undefined1 local_6c;
  code *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined1 *local_44;
  undefined4 local_40;
  int local_3c;
  undefined1 *local_38;
  undefined4 uStack_34;
  int local_30 [3];

  bVar7 = *param_1;
  if ((bVar7 == 0x5f) && (param_1[1] == 0x5a)) {
    iVar5 = 1;
  }
  else {
    iVar5 = strncmp((char *)param_1,"_GLOBAL_",8);
    if ((iVar5 == 0) && (bVar1 = param_1[8], bVar1 == 0x24 || (bVar1 == 0x5f || bVar1 == 0x2e))) {
      bVar1 = param_1[9];
      if (bVar1 == 0x49 || bVar1 == 0x44) {
        if (param_1[10] == 0x5f) {
          if (bVar1 == 0x49) {
            iVar5 = 2;
          }
          else {
            iVar5 = 3;
          }
        }
        else {
          iVar5 = 0;
        }
      }
      else {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0;
    }
  }
  local_188 = strlen((char *)param_1);
  local_194 = local_188 << 1;
  iVar2 = -(local_188 * 0x20 + 8);
  local_19c = auStack_170 + iVar2 + -0x48;
  local_1a8 = param_1 + local_188;
  iVar3 = -(local_188 * 4 + 10 & 0xfffffff8);
  local_190 = auStack_170 + iVar3 + iVar2 + -0x48;
  local_1a4 = 0x11;
  local_198 = 0;
  local_18c = 0;
  local_184 = 0;
  uStack_180 = 0;
  local_17c = 0;
  uStack_178 = 0;
  local_174 = 0;
  local_1ac = param_1;
  if (iVar5 == 1) {
    if (bVar7 != 0x5f) {
      return false;
    }
    if (param_1[1] != 0x5a) {
      return false;
    }
    local_1a0 = param_1 + 2;
    iVar5 = FUN_00290704(&local_1ac,1);
    if (local_1a4 << 0x1f < 0) {
      while (bVar7 = *local_1a0, bVar7 == 0x2e) {
        uVar11 = (uint)local_1a0[1];
        bVar15 = 0x5e < uVar11;
        if (uVar11 != 0x5f) {
          bVar15 = 0x18 < uVar11 - 0x61;
        }
        if (!bVar15 || (uVar11 == 0x5f || uVar11 - 0x61 == 0x19)) {
          uVar11 = (uint)local_1a0[2];
          pbVar14 = local_1a0 + 2;
          bVar15 = 0x5e < uVar11;
          if (uVar11 != 0x5f) {
            bVar15 = 0x18 < uVar11 - 0x61;
          }
          if (!bVar15 || (uVar11 == 0x5f || uVar11 - 0x61 == 0x19)) {
            do {
              pbVar14 = pbVar14 + 1;
              uVar11 = (uint)*pbVar14;
              bVar15 = 0x5e < uVar11;
              if (uVar11 != 0x5f) {
                bVar15 = 0x18 < uVar11 - 0x61;
              }
            } while (!bVar15 || (uVar11 == 0x5f || uVar11 - 0x61 == 0x19));
          }
        }
        else {
          if (9 < uVar11 - 0x30) goto LAB_00294b7a;
          uVar11 = (uint)*local_1a0;
          pbVar14 = local_1a0;
        }
        while (uVar11 == 0x2e) {
          while( true ) {
            if (9 < pbVar14[1] - 0x30) goto LAB_00294b0e;
            uVar11 = (uint)pbVar14[2];
            pbVar14 = pbVar14 + 2;
            if (9 < uVar11 - 0x30) break;
            do {
              pbVar14 = pbVar14 + 1;
            } while (*pbVar14 - 0x30 < 10);
            if (*pbVar14 != 0x2e) goto LAB_00294b0e;
          }
        }
LAB_00294b0e:
        if (local_198 < local_194) {
          iVar10 = local_198 * 0x10;
          iVar9 = local_198 + 1;
          puVar12 = local_19c + iVar10;
          *(undefined4 *)(puVar12 + 4) = 0;
          local_198 = iVar9;
          if ((int)pbVar14 - (int)local_1a0 == 0) goto LAB_00294b76;
          *(undefined4 *)(puVar12 + 4) = 0;
          *(undefined4 *)(local_19c + iVar10) = 0;
          *(byte **)(puVar12 + 8) = local_1a0;
          *(int *)(puVar12 + 0xc) = (int)pbVar14 - (int)local_1a0;
        }
        else {
LAB_00294b76:
          puVar12 = (undefined1 *)0x0;
        }
        local_1a0 = pbVar14;
        iVar5 = FUN_0028e2a4(&local_1ac,0x4d,iVar5,puVar12);
      }
    }
    else {
LAB_00294b7a:
      bVar7 = *local_1a0;
    }
    goto LAB_002949ea;
  }
  if (iVar5 == 0) {
    local_1a0 = param_1;
    local_19c = auStack_170 + iVar2 + -0x48;
    local_190 = auStack_170 + iVar3 + iVar2 + -0x48;
    iVar5 = FUN_0028f878(&local_1ac);
    bVar7 = *local_1a0;
    goto LAB_002949ea;
  }
  if (iVar5 == 2) {
    uVar13 = 0x43;
  }
  else {
    uVar13 = 0x44;
  }
  pbVar14 = param_1 + 0xb;
  if ((param_1[0xb] == 0x5f) && (param_1[0xc] == 0x5a)) {
    local_1a0 = param_1 + 0xd;
    local_19c = auStack_170 + iVar2 + -0x48;
    local_190 = auStack_170 + iVar3 + iVar2 + -0x48;
    puVar8 = (undefined4 *)FUN_00290704(&local_1ac,0);
  }
  else {
    local_1b8 = (undefined4 *)(auStack_170 + iVar2 + -0x48);
    local_1b4 = local_194;
    local_1a0 = pbVar14;
    local_19c = auStack_170 + iVar2 + -0x48;
    local_190 = auStack_170 + iVar3 + iVar2 + -0x48;
    sVar6 = strlen((char *)pbVar14);
    puVar8 = local_1b8;
    if (0 < local_1b4) {
      local_1b8[1] = 0;
      local_198 = 1;
      if (sVar6 != 0) {
        *local_1b8 = 0;
        puVar8[2] = pbVar14;
        puVar8[3] = sVar6;
        goto LAB_002949a0;
      }
    }
    puVar8 = (undefined4 *)0x0;
  }
LAB_002949a0:
  iVar5 = FUN_0028e2a4(&local_1ac,uVar13,puVar8,0);
  pbVar14 = local_1a0;
  sVar6 = strlen((char *)local_1a0);
  local_1a0 = pbVar14 + sVar6;
  bVar7 = pbVar14[sVar6];
LAB_002949ea:
  if (bVar7 != 0 || iVar5 == 0) {
    return false;
  }
  local_70 = 0;
  local_6c = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_50 = 0;
  uStack_4c = 0;
  local_58 = 0;
  uStack_54 = 0;
  local_48 = 0;
  local_44 = (undefined1 *)0x0;
  local_40 = 0;
  local_3c = 0;
  local_38 = (undefined1 *)0x0;
  uStack_34 = 0;
  local_30[0] = 0;
  local_68 = param_2;
  local_64 = param_3;
  FUN_0028e370(local_30,&local_3c,iVar5);
  local_30[1] = 0;
  iVar9 = local_3c;
  if (local_3c < 1) {
    iVar9 = 1;
  }
  local_30[0] = local_30[0] * local_3c;
  iVar9 = -(iVar9 * 8 + 8);
  local_44 = auStack_170 + iVar9 + iVar3 + iVar2 + -0x48;
  iVar10 = local_30[0];
  if (local_30[0] < 1) {
    iVar10 = 1;
  }
  local_38 = auStack_170 + ((iVar9 + iVar3 + iVar2) - (iVar10 * 8 + 8)) + -0x48;
  FUN_00290d48(auStack_170,0x11,iVar5);
  uVar13 = local_64;
  pcVar4 = local_68;
  iVar5 = local_70;
  auStack_170[local_70] = 0;
  (*pcVar4)(auStack_170,iVar5,uVar13);
  return local_58 == 0;
}
