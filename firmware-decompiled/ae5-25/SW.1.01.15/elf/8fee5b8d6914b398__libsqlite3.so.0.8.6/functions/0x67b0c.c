// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000573b4、FUN_00067a20、VectorSub、FUN_00019a6c、CARRY4，操作全局量 LAB_00067cb2、LAB_00067bc6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067b0c
// 地址：0x67b0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00067b0c(int *param_1,int *param_2,uint param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  longlong lVar3;
  byte *pbVar4;
  byte bVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  byte bVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  int *local_5c;
  char local_41;
  byte *local_40;
  int local_3c;
  uint local_38;
  int iStack_34;
  uint local_30;
  int local_2c;

  iVar17 = param_2[5];
  iVar14 = *param_1;
  uVar10 = *(uint *)(iVar17 + 0x44);
  uVar7 = *(uint *)(iVar14 + 0x18);
  *param_4 = 0;
  uVar18 = param_3;
  if (uVar10 != param_3) {
    uVar18 = uVar7;
  }
  if ((int)uVar10 < (int)uVar18) {
    return 0;
  }
  local_38 = param_2[6];
  iStack_34 = param_2[7];
  local_40 = *(byte **)(iVar17 + 0x1c);
  if ((iStack_34 == (int)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20) &&
       local_38 == (uint)*(undefined8 *)(param_1 + 8)) && ((char)param_2[8] == '\0'))
  goto LAB_00067cb2;
  piVar11 = (int *)param_2[2];
  bVar19 = false;
  local_3c = 0;
  if (piVar11 == (int *)0x0) {
    return 0;
  }
  bVar8 = false;
  do {
    if (*piVar11 == 4) {
      bVar8 = true;
    }
    else if (*piVar11 == 1) {
      param_2 = piVar11;
    }
    piVar1 = piVar11 + 8;
    piVar11 = (int *)piVar11[2];
    if ((char)*piVar1 != '\0') {
      bVar19 = true;
    }
  } while (piVar11 != (int *)0x0);
  if (!bVar8) {
    return 0;
  }
  cVar2 = *(char *)(iVar14 + 0xe7);
  if (*(int *)(iVar17 + 0x28) == 0) {
    if (!bVar19) goto LAB_00067bc6;
LAB_00067b9e:
    while ((char)param_2[8] == '\0') {
      FUN_000573b4(param_1,param_2,&local_3c);
      if (local_3c != 0) {
        return local_3c;
      }
    }
    iVar14 = local_3c;
  }
  else {
    iVar14 = param_2[8];
    FUN_00067a20(param_1,param_2,&local_3c);
    do {
      if (local_3c != 0) {
        return local_3c;
      }
      if ((char)param_2[8] != '\0') {
        iVar14 = 0;
        goto LAB_00067e98;
      }
      FUN_000573b4(param_1,param_2,&local_3c);
    } while (((char)iVar14 != '\0') || (param_2[7] != iStack_34 || param_2[6] != local_38));
    iVar14 = local_3c;
LAB_00067e98:
    if (bVar19) {
      if (iVar14 != 0) {
        return iVar14;
      }
      goto LAB_00067b9e;
    }
  }
  if (iVar14 != 0) {
    return iVar14;
  }
LAB_00067bc6:
  uVar18 = 0xffffffff;
  iVar14 = -1;
  if (cVar2 == '\0') {
    uVar18 = 1;
    iVar14 = 0;
  }
  local_5c = param_2;
LAB_00067bdc:
  piVar11 = local_5c;
  if (*local_5c == 1) {
    piVar11 = (int *)local_5c[4];
  }
  piVar11 = (int *)piVar11[5];
  local_40 = (byte *)piVar11[0xc];
  local_38 = piVar11[0xe];
  iStack_34 = piVar11[0xf];
  iVar12 = piVar11[1];
  if ((char)param_1[0xd] == cVar2) {
    local_41 = '\x01';
    if (iVar12 != 0) {
      if (local_40 < (byte *)(*piVar11 + iVar12)) {
        local_41 = '\0';
      }
      else {
        local_41 = '\x01';
      }
    }
joined_r0x00067d5a:
    do {
      if (local_40 != (byte *)0x0) {
        uVar20 = *(undefined8 *)(param_1 + 8);
        uVar22 = CONCAT44(iStack_34,local_38);
        uVar21 = VectorSub(uVar22,uVar20,8);
        while ((int)((int)((uVar21 & 0xffffffff) * (ulonglong)uVar18 >> 0x20) +
                    uVar18 * (int)(uVar21 >> 0x20) + (int)uVar21 * iVar14) < 0) {
          if (local_41 != '\0') goto LAB_00067d34;
          bVar9 = *local_40;
          pbVar15 = local_40;
          if (bVar9 != 0) {
            do {
              bVar5 = bVar9 & 0x80;
              pbVar15 = pbVar15 + 1;
              bVar9 = *pbVar15;
            } while (bVar5 != 0 || bVar9 != 0);
          }
          pbVar15 = pbVar15 + 1;
          pbVar4 = (byte *)(*piVar11 + piVar11[1]);
          if (pbVar15 < pbVar4) {
            do {
              pbVar13 = pbVar15 + 1;
              if (*pbVar15 != 0) {
                pbVar13 = pbVar15;
                if (pbVar15 < pbVar4) {
                  iVar12 = FUN_00019a6c(pbVar15,&local_30);
                  local_40 = pbVar15 + iVar12;
                  uVar7 = (uint)((ulonglong)local_30 * (ulonglong)uVar18);
                  bVar19 = CARRY4(local_38,uVar7);
                  local_38 = local_38 + uVar7;
                  iStack_34 = iStack_34 +
                              (int)((ulonglong)local_30 * (ulonglong)uVar18 >> 0x20) +
                              iVar14 * local_30 + uVar18 * local_2c + (uint)bVar19;
                  goto joined_r0x00067d5a;
                }
                break;
              }
              pbVar15 = pbVar13;
            } while (pbVar4 != pbVar13);
            local_41 = '\x01';
            local_40 = pbVar13;
            if (pbVar13 == (byte *)0x0) goto LAB_00067e26;
          }
          else {
            local_40 = pbVar15;
          }
          local_41 = '\x01';
        }
        goto LAB_00067c7a;
      }
      if (local_41 != '\0') goto LAB_00067e26;
      iVar16 = *piVar11;
      iVar12 = FUN_00019a6c(iVar16,&local_38);
      local_40 = (byte *)(iVar16 + iVar12);
    } while( true );
  }
  local_41 = '\x01';
  if ((iVar12 != 0) && (local_41 = '\0', local_40 != (byte *)0x0)) {
    if ((byte *)*piVar11 < local_40) {
      local_41 = '\0';
    }
    else {
      local_41 = '\x01';
    }
  }
  while( true ) {
    if (local_40 != (byte *)0x0) {
      uVar22 = CONCAT44(iStack_34,local_38);
      uVar20 = *(undefined8 *)(param_1 + 8);
      uVar21 = VectorSub(uVar22,uVar20,8);
      lVar3 = (uVar21 & 0xffffffff) * (ulonglong)uVar18;
      if ((int)((int)((ulonglong)lVar3 >> 0x20) +
               uVar18 * (int)(uVar21 >> 0x20) + (int)uVar21 * iVar14) < (int)(uint)((int)lVar3 == 0)
         ) goto LAB_00067c7a;
    }
    if (local_41 != '\0') break;
    FUN_00024624(cVar2,*piVar11,piVar11[1],&local_40,&local_38,&local_30,&local_41);
  }
  uVar22 = CONCAT44(iStack_34,local_38);
LAB_00067d34:
  piVar11[0xc] = (int)local_40;
  bVar8 = false;
  *(undefined8 *)(piVar11 + 0xe) = uVar22;
  goto LAB_00067c9c;
LAB_00067e26:
  piVar11[0xc] = 0;
  bVar8 = false;
  *(ulonglong *)(piVar11 + 0xe) = CONCAT44(iStack_34,local_38);
  goto LAB_00067c9c;
LAB_00067c7a:
  *(undefined8 *)(piVar11 + 0xe) = uVar22;
  piVar11[0xc] = (int)local_40;
  if (local_41 == '\0') {
    if ((int)((ulonglong)uVar20 >> 0x20) != (int)((ulonglong)uVar22 >> 0x20) ||
        (int)uVar20 != (int)uVar22) {
      bVar8 = false;
    }
  }
  else {
    bVar8 = false;
  }
LAB_00067c9c:
  local_5c = (int *)local_5c[3];
  if (local_5c == (int *)0x0) goto code_r0x00067ca6;
  goto LAB_00067bdc;
code_r0x00067ca6:
  if (!bVar8) {
    return 0;
  }
  local_40 = *(byte **)(iVar17 + 0x30);
LAB_00067cb2:
  if (local_40 != (byte *)0x0) {
    if (*local_40 == 1) {
      pbVar4 = local_40 + 1;
      pbVar15 = local_40 + 1;
      local_40 = pbVar4;
      if ((int)((uint)*pbVar15 << 0x18) < 0) {
        iVar14 = FUN_00019b18(pbVar4,&local_30);
      }
      else {
        iVar14 = 1;
        local_30 = (uint)*pbVar15;
      }
      local_40 = local_40 + iVar14;
    }
    else {
      local_30 = 0;
    }
    if ((int)local_30 < (int)param_3) {
      puVar6 = &local_30;
      do {
        bVar9 = *local_40;
        pbVar15 = local_40;
        if ((bVar9 & 0xfe) != 0) {
          do {
            bVar5 = bVar9 & 0x80;
            local_40 = local_40 + 1;
            bVar9 = *local_40;
            pbVar15 = local_40;
          } while (bVar5 != 0 || (bVar9 & 0xfe) != 0);
        }
        if (*pbVar15 == 0) {
          return 0;
        }
        local_40 = pbVar15 + 1;
        if ((int)((uint)pbVar15[1] << 0x18) < 0) {
          uVar22 = FUN_00019b18(local_40,puVar6);
        }
        else {
          uVar22 = CONCAT44(puVar6,1);
          local_30 = (uint)pbVar15[1];
        }
        puVar6 = (uint *)((ulonglong)uVar22 >> 0x20);
        local_40 = local_40 + (int)uVar22;
      } while ((int)local_30 < (int)param_3);
    }
    if (*local_40 == 0) {
      local_40 = (byte *)0x0;
    }
    if (param_3 != local_30) {
      local_40 = (byte *)0x0;
    }
    *param_4 = local_40;
  }
  return 0;
}
