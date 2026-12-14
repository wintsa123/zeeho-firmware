// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e29fa0、FUN_41e2a074、memcpy、coprocessor_movefromRt、FUN_41e29bf0，使用字符串 "hosts"，并访问全局量 DAT_41e6474c，根据条件分支处理。
// 名称：FUN_41e28348
// 地址：0x41e28348
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e28348(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int param_5,
                uint param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  size_t __n;
  uint uVar19;
  int iVar20;
  size_t sVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int iVar24;
  bool bVar25;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_b8 [8];
  uint local_b0;
  int local_ac;
  uint local_a8;
  int local_a4;
  int local_a0;
  uint *local_9c;
  uint local_98;
  undefined1 *local_94;
  undefined1 *local_90;
  void *local_8c;
  undefined4 *local_88;
  int *local_84;
  size_t local_80;
  undefined1 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_6c;
  undefined4 local_68;
  int local_64;
  size_t local_60;
  int local_5c;
  int local_54;
  int local_50;
  undefined4 local_4c;
  int local_48 [2];
  undefined1 *local_40;
  int local_3c;

  puVar22 = (undefined4 *)local_b8;
  local_84 = param_4;
  local_78 = param_2;
  local_74 = param_1;
  if (DAT_41e6474c < 0) {
LAB_41e28364:
    iVar20 = 0;
    piVar2 = (int *)FUN_41e29fa0(0xd,"hosts",&DAT_41e64750,&local_6c);
    local_88 = &local_68;
    local_98 = -param_5 & 3;
    local_a0 = param_5 + local_98;
LAB_41e28396:
    puVar23 = puVar22;
    if (piVar2 == (int *)0xffffffff) goto LAB_41e284fe;
    *puVar22 = 0x20;
    iVar3 = FUN_41e2a074(param_3,local_74,local_78,piVar2);
    iVar15 = local_6c;
    if (iVar3 == 0) goto LAB_41e284fe;
    iVar16 = *piVar2;
    uVar7 = *(undefined4 *)(iVar3 + 0x1c);
    uVar11 = *(undefined4 *)(iVar3 + 0x20);
    uVar13 = *(undefined4 *)(iVar3 + 0x24);
    iVar24 = *(int *)(iVar16 + 8);
    *local_88 = *(undefined4 *)(iVar3 + 0x18);
    local_88[1] = uVar7;
    local_88[2] = uVar11;
    local_88[3] = uVar13;
    uVar7 = *(undefined4 *)(iVar3 + 0x2c);
    uVar11 = *(undefined4 *)(iVar3 + 0x30);
    uVar13 = *(undefined4 *)(iVar3 + 0x34);
    local_88[4] = *(undefined4 *)(iVar3 + 0x28);
    local_88[5] = uVar7;
    local_88[6] = uVar11;
    local_88[7] = uVar13;
    if (iVar24 != local_6c) {
      iVar3 = -2;
      goto LAB_41e28480;
    }
    local_8c = (void *)(iVar3 + 0x38);
    local_7c = (undefined1 *)(local_60 + (int)local_8c);
    iVar24 = *(int *)(iVar3 + 4);
    local_80 = local_5c * 4;
    if (((uint)local_7c & 3) == 0) {
      local_94 = (undefined1 *)local_50;
      local_90 = local_7c;
    }
    else {
      local_94 = (undefined1 *)local_50;
      iVar1 = -(local_80 + 7 & 0xfffffff8);
      puVar23 = (undefined4 *)((int)puVar22 + iVar1);
      local_90 = memcpy((void *)((int)puVar22 + iVar1 + 8),local_7c,local_80);
    }
    puVar12 = local_7c + local_80;
    local_80 = (int)local_94 << 2;
    if ((param_3 & 0xfffffffd) != 4) {
      if (local_54 == 4) {
        local_7c = (undefined1 *)((int)local_94 << 2);
      }
      local_80 = (int)local_94 << 4;
      if (local_54 == 4) {
        puVar12 = puVar12 + (int)local_7c;
      }
    }
    local_7c = puVar12;
    local_94 = (undefined1 *)(iVar3 + 0x18 + iVar24);
    if (local_94 < local_7c + local_80) {
      iVar3 = -1;
      puVar22 = puVar23;
      goto LAB_41e28480;
    }
    iVar15 = -1;
LAB_41e2843a:
    piVar9 = local_84;
    *param_7 = 0;
    if (local_64 == -1) {
      DAT_41e64748 = 1;
      iVar3 = -1;
      goto LAB_41e2846a;
    }
    if (local_64 != 1) {
      iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = 0;
      *param_8 = local_4c;
      *(undefined4 *)((undefined *)0x8 + iVar16) = 0;
      goto LAB_41e2846a;
    }
    local_a4 = local_50 * 0x10;
    uVar17 = -(param_5 + local_98 + local_60) & 3;
    if (param_6 < local_50 * 0x14 + local_5c * 4 + 8 + local_98 + local_60 + uVar17) {
LAB_41e28556:
      *param_8 = 0xffffffff;
      iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = 0x22;
      *(undefined4 *)((undefined *)0x8 + iVar16) = 0x22;
    }
    else {
      local_ac = local_5c + 1;
      local_b0 = (local_5c + 1) * 4;
      local_84[1] = local_a0;
      local_9c = (uint *)(local_a0 + local_b0);
      local_a8 = param_3 & 0xfffffffd;
      local_84[4] = (int)local_9c;
      *local_84 = (int)(local_9c + local_50 + 1);
      uVar17 = (int)(local_9c + local_50 + 1) + local_60 + uVar17;
      if (local_a8 == 4) {
        uVar8 = 2;
        local_84[3] = 4;
        local_84[2] = 2;
      }
      else {
        local_84[2] = 10;
        uVar8 = 0x10;
        local_84[3] = 0x10;
      }
      if (local_50 < 1) {
        puVar4 = local_9c;
      }
      else {
        puVar4 = local_9c + local_50;
        iVar3 = local_84[3];
        uVar8 = uVar17;
        puVar5 = local_9c;
        do {
          puVar14 = puVar5 + 1;
          *puVar5 = uVar8;
          uVar8 = uVar8 + iVar3;
          puVar5 = puVar14;
        } while (puVar4 != puVar14);
        uVar17 = iVar3 * local_50 + uVar17;
      }
      *puVar4 = 0;
      if (local_8c == (void *)0x0) {
        if (local_5c < 1) {
          uVar8 = 2;
        }
        local_48[0] = *local_84;
        local_48[1] = local_60;
        uVar19 = 1;
        sVar21 = local_60;
        puVar12 = (undefined1 *)puVar23;
        if (0 < local_5c) {
          uVar19 = 2;
          local_3c = local_b0 - 4;
          puVar12 = (undefined1 *)((int)puVar23 + -(local_b0 & 0xfffffff8));
          sVar21 = local_60 + local_3c;
          uVar8 = 3;
          local_90 = (undefined1 *)((int)puVar23 + -(local_b0 & 0xfffffff8) + 8);
          local_40 = local_90;
        }
        uVar10 = uVar8;
        puVar23 = (undefined4 *)puVar12;
        if (local_a8 == 4) {
          iVar3 = local_50 * 4 + sVar21;
          local_48[uVar19 * 2] = *(int *)(local_a0 + local_ac * 4);
          local_48[uVar19 * 2 + 1] = local_50 * 4;
        }
        else {
          if (local_54 == 4) {
            iVar16 = local_50 * 4;
            sVar21 = sVar21 + iVar16;
            uVar10 = uVar8 + 1;
            iVar3 = -(iVar16 + 7U & 0xfffffff8);
            puVar23 = (undefined4 *)(puVar12 + iVar3);
            local_48[uVar19 * 2 + 1] = iVar16;
            local_48[uVar19 * 2] = (int)(puVar12 + iVar3 + 8);
            uVar19 = uVar8;
          }
          iVar3 = local_a4 + sVar21;
          local_48[uVar19 * 2] = *(int *)(local_a0 + local_ac * 4);
          local_48[uVar19 * 2 + 1] = local_a4;
        }
        iVar16 = FUN_41e29bf0(iVar15,local_48,uVar10);
        if (iVar3 == iVar16) goto LAB_41e286c2;
      }
      else {
        memcpy((void *)*local_84,local_8c,local_60);
        memcpy(*(void **)piVar9[4],local_7c,local_80);
LAB_41e286c2:
        if (local_5c < 1) {
          __n = 0;
          puVar5 = (uint *)local_84[1];
          sVar21 = local_80;
          puVar4 = puVar5;
        }
        else {
          __n = 0;
          puVar5 = (uint *)local_84[1];
          piVar9 = (int *)(local_90 + -4);
          puVar4 = puVar5;
          do {
            piVar9 = piVar9 + 1;
            iVar3 = *piVar9;
            puVar14 = puVar4 + 1;
            *puVar4 = uVar17;
            __n = __n + iVar3;
            uVar17 = uVar17 + iVar3;
            puVar4 = puVar14;
          } while (puVar5 + local_5c != puVar14);
          sVar21 = __n + local_80;
          puVar4 = puVar5 + local_5c;
        }
        *puVar4 = 0;
        if (local_7c + sVar21 <= local_94) {
          if (uVar17 <= param_5 + param_6) {
            if (local_7c == (undefined1 *)0x0) {
              if ((__n != 0) && (sVar21 = FUN_41e29b78(iVar15,*puVar5,__n), __n != sVar21))
              goto LAB_41e2865c;
            }
            else {
              memcpy((void *)*puVar5,local_7c + local_80,__n);
              if (*(char *)(*local_84 + local_60 + -1) != '\0') goto LAB_41e28732;
              if (0 < local_5c) {
                piVar9 = (int *)(local_84[1] + -4);
                piVar18 = (int *)(local_90 + -4);
                iVar3 = 0;
                do {
                  piVar9 = piVar9 + 1;
                  iVar3 = iVar3 + 1;
                  piVar18 = piVar18 + 1;
                  if (*(char *)(*piVar9 + *piVar18 + -1) != '\0') goto LAB_41e28732;
                } while (iVar3 != local_5c);
              }
            }
            iVar3 = 0;
            *param_7 = local_84;
            goto LAB_41e2846a;
          }
          if ((local_7c != (undefined1 *)0x0) && (*(int *)(*piVar2 + 8) != local_6c))
          goto LAB_41e2873e;
          goto LAB_41e28556;
        }
        if (local_7c != (undefined1 *)0x0) {
LAB_41e28732:
          if (*(int *)(*piVar2 + 8) != local_6c) {
LAB_41e2873e:
            iVar3 = -2;
            goto LAB_41e2846a;
          }
        }
      }
LAB_41e2865c:
      iVar3 = -1;
    }
LAB_41e2846a:
    if (iVar15 != -1) {
      __close_nocancel(iVar15);
    }
    do {
      if (piVar2 == (int *)0xffffffff) {
        return iVar3;
      }
      iVar16 = *piVar2;
      iVar15 = local_6c;
      puVar22 = puVar23;
LAB_41e28480:
      iVar16 = *(int *)(iVar16 + 8);
      if (iVar15 == iVar16) {
        piVar9 = piVar2 + 3;
        goto LAB_41e2848a;
      }
      local_6c = iVar16;
      if (((-1 < iVar16 << 0x1f) && (iVar20 = iVar20 + 1, iVar20 != 5)) && (iVar3 != -1))
      goto LAB_41e28396;
      piVar9 = piVar2 + 3;
      do {
        iVar15 = piVar2[3];
        do {
          ExclusiveAccess(piVar9);
          bVar25 = *piVar9 == iVar15;
          if (!bVar25) goto LAB_41e284ea;
          bVar25 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar25);
        *piVar9 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        bVar25 = true;
LAB_41e284ea:
      } while (!bVar25);
      if (iVar15 == 1) {
        FUN_41e29d18(piVar2);
      }
      if (iVar3 == -1) {
        return -1;
      }
      piVar2 = (int *)0xffffffff;
      puVar23 = puVar22;
LAB_41e284fe:
      uVar11 = local_74;
      uVar7 = local_78;
      puVar22 = local_88;
      *puVar23 = 0x20;
      iVar15 = FUN_41e2a164(uVar11,uVar7,param_3,puVar22);
      if (iVar15 != -1) goto code_r0x41e28516;
      DAT_41e64748 = 1;
      iVar3 = -1;
    } while( true );
  }
  if (DAT_41e6474c == 0) {
    pcVar6 = getenv("LOCALDOMAIN");
    if (pcVar6 == (char *)0x0) {
      DAT_41e6474c = -1;
      goto LAB_41e28364;
    }
    DAT_41e6474c = 1;
  }
  DAT_41e64748 = 1;
  return -1;
LAB_41e2848a:
  iVar20 = piVar2[3];
  do {
    ExclusiveAccess(piVar9);
    bVar25 = *piVar9 == iVar20;
    if (!bVar25) goto LAB_41e284a4;
    bVar25 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar25);
  *piVar9 = iVar20 + -1;
  DataMemoryBarrier(0x1b);
  bVar25 = true;
LAB_41e284a4:
  if (bVar25) {
    if (iVar20 == 1) {
      FUN_41e29d18(piVar2);
      return iVar3;
    }
    return iVar3;
  }
  goto LAB_41e2848a;
code_r0x41e28516:
  local_80 = 0;
  local_94 = (undefined1 *)0xffffffff;
  local_7c = (undefined1 *)0x0;
  local_90 = (undefined1 *)0x0;
  local_8c = (void *)0x0;
  goto LAB_41e2843a;
}
