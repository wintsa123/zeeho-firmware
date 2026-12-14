// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c83c、FUN_0001ff9c、FUN_000426bc、FUN_0003dd78、FUN_0001aae8，操作全局量 DAT_000981f8、LAB_00041dce，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041d6c
// 地址：0x41d6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00041d6c(int param_1,undefined4 *param_2,int param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r1;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  longlong lVar22;
  undefined4 *local_48;
  int iStack_44;
  undefined4 *local_3c;
  uint local_34;
  undefined4 local_30;
  int iStack_2c;

  if (param_2 != (undefined4 *)0x1) {
    param_3 = param_3 + 1;
  }
  puVar4 = param_2;
  if (param_3 < *(int *)(param_1 + 0x68)) {
    iVar11 = param_3 * 0x30;
    iVar15 = param_3;
    do {
      iVar15 = iVar15 + 1;
      iVar8 = *(int *)(param_1 + 100) + iVar11;
      iVar11 = iVar11 + 0x30;
      FUN_0001c83c(*(undefined4 *)(iVar8 + 0x10));
      puVar4 = extraout_r1;
    } while (iVar15 < *(int *)(param_1 + 0x68));
  }
  *(int *)(param_1 + 0x68) = param_3;
  if (param_2 == (undefined4 *)0x1) {
    if (param_3 != 0) {
      return 0;
    }
    puVar7 = (undefined *)**(undefined4 **)(param_1 + 0x48);
    if (puVar7 == (undefined *)0x0) {
      return 0;
    }
    iVar15 = 0;
    if (puVar7 == &DAT_000981f8) {
      iVar15 = FUN_0001ff9c(*(undefined4 **)(param_1 + 0x48),puVar4,0,0);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    return iVar15;
  }
  iVar15 = *(int *)(param_1 + 0xd8);
  if (iVar15 == 0) {
    if (**(int **)(param_1 + 0x44) == 0) {
      return 0;
    }
    if ((param_3 != 0) &&
       (local_3c = (undefined4 *)(*(int *)(param_1 + 100) + param_3 * 0x30 + -0x30),
       local_3c != (undefined4 *)0x0)) goto LAB_00041dce;
    *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_1 + 0xd);
    local_48 = *(undefined4 **)(param_1 + 0x50);
    iStack_44 = *(int *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
    local_3c = (undefined4 *)0x0;
    puVar2 = (undefined4 *)0x0;
  }
  else {
    if ((param_3 == 0) ||
       (local_3c = (undefined4 *)(*(int *)(param_1 + 100) + param_3 * 0x30 + -0x30),
       local_3c == (undefined4 *)0x0)) {
      bVar19 = true;
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_1 + 0xd);
      iVar11 = 0;
      if (*(char *)(iVar15 + 0x2c) != '\0') {
        piVar5 = *(int **)(iVar15 + 0x20);
        uVar14 = *(uint *)(iVar15 + 0x44);
        puVar12 = (undefined4 *)*piVar5;
        puVar4 = (undefined4 *)(iVar15 + 0x34);
        puVar2 = puVar12;
        do {
          puVar18 = puVar2 + 4;
          uVar17 = puVar2[1];
          uVar3 = puVar2[2];
          uVar10 = puVar2[3];
          *puVar4 = *puVar2;
          puVar4[1] = uVar17;
          puVar4[2] = uVar3;
          puVar4[3] = uVar10;
          puVar4 = puVar4 + 4;
          puVar2 = puVar18;
        } while (puVar18 != puVar12 + 0xc);
        uVar9 = *(uint *)(iVar15 + 0x44);
        uVar6 = uVar9 + 1;
        if (uVar14 < uVar6) {
          bVar19 = true;
          iVar11 = 0;
        }
        else {
          while( true ) {
            uVar9 = uVar6 + 0x21 >> 0xc;
            if (uVar9 == 0) {
              uVar10 = *(undefined4 *)(*piVar5 + uVar6 * 4 + 0x84);
            }
            else {
              uVar10 = *(undefined4 *)(piVar5[uVar9] + (uVar6 - 0xfdf & 0xfff) * 4);
            }
            uVar6 = uVar6 + 1;
            iVar11 = FUN_000426bc(param_1,uVar10);
            bVar20 = uVar14 == uVar6;
            if (uVar6 <= uVar14) {
              bVar20 = iVar11 == 0;
            }
            bVar19 = iVar11 == 0;
            if (!bVar20) break;
            piVar5 = *(int **)(iVar15 + 0x20);
          }
          uVar9 = *(uint *)(iVar15 + 0x44);
        }
        if (uVar14 != uVar9) {
          FUN_0003dd78(iVar15);
        }
      }
      for (iVar15 = **(int **)(param_1 + 0xd4); iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x20)) {
        *(int *)(iVar15 + 0xc) = *(int *)(iVar15 + 0x20);
      }
      iVar15 = FUN_0001aae8();
      if (iVar15 == 0) {
        bVar19 = false;
      }
      if (bVar19) {
        do {
          puVar4 = (undefined4 *)(iVar15 + 0x14);
          iVar15 = *(int *)(iVar15 + 0xc);
          iVar11 = FUN_000426bc(param_1,*puVar4);
        } while (iVar15 != 0 && iVar11 == 0);
        return iVar11;
      }
      return iVar11;
    }
LAB_00041dce:
    uVar10 = local_3c[5];
    puVar2 = (undefined4 *)FUN_0001c53c(0x200,0);
    if (puVar2 == (undefined4 *)0x0) {
      return 7;
    }
    uVar3 = local_3c[5];
    *puVar2 = uVar10;
    *(undefined4 *)(param_1 + 0x1c) = uVar3;
    *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_1 + 0xd);
    local_48 = *(undefined4 **)(param_1 + 0x50);
    iStack_44 = *(int *)(param_1 + 0x54);
    puVar4 = local_48;
    if (*(int *)(param_1 + 0xd8) == 0) {
      puVar18 = (undefined4 *)local_3c[2];
      iVar11 = local_3c[3];
      if ((undefined4 *)local_3c[2] == (undefined4 *)0x0 && local_3c[3] == 0) {
        puVar18 = local_48;
        iVar11 = iStack_44;
      }
      puVar12 = (undefined4 *)*local_3c;
      iVar15 = local_3c[1];
      puVar4 = (undefined4 *)(param_1 + 0x50);
      *puVar4 = puVar12;
      *(int *)(param_1 + 0x54) = iVar15;
      while ((int)((iVar15 - iVar11) - (uint)(puVar12 < puVar18)) < 0 !=
             (SBORROW4(iVar15,iVar11) != SBORROW4(iVar15 - iVar11,(uint)(puVar12 < puVar18)))) {
        uVar21 = FUN_0004117c(param_1,puVar4,puVar2,1,1);
        lVar22 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),local_34);
        iVar15 = (int)uVar21;
        if (iVar15 != 0) {
          iVar11 = *(int *)(param_1 + 0xd8);
          uVar14 = local_3c[6];
          uVar6 = *(int *)(param_1 + 0xa0) + 4;
          lVar1 = (ulonglong)uVar6 * (ulonglong)uVar14;
          local_30 = (undefined4)lVar1;
          iStack_2c = uVar14 * ((int)uVar6 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
          if (iVar11 != 0) goto LAB_00041e88;
          goto LAB_00041f72;
        }
        puVar12 = *(undefined4 **)(param_1 + 0x50);
        iVar15 = *(int *)(param_1 + 0x54);
      }
      goto LAB_00041e0a;
    }
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  puVar12 = (undefined4 *)0x0;
  iVar15 = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
LAB_00041e0a:
  puVar18 = (undefined4 *)(param_1 + 0x50);
LAB_00041e0e:
  do {
    if ((int)((iVar15 - iStack_44) - (uint)(puVar12 < local_48)) < 0 ==
        (SBORROW4(iVar15,iStack_44) != SBORROW4(iVar15 - iStack_44,(uint)(puVar12 < local_48)))) {
LAB_00041e62:
      lVar22 = CONCAT44(puVar4,local_34);
      if (local_3c != (undefined4 *)0x0) {
        iVar11 = *(int *)(param_1 + 0xd8);
        uVar14 = local_3c[6];
        uVar6 = *(int *)(param_1 + 0xa0) + 4;
        lVar1 = (ulonglong)uVar6 * (ulonglong)uVar14;
        local_30 = (undefined4)lVar1;
        iStack_2c = uVar14 * ((int)uVar6 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
        if (iVar11 != 0) {
LAB_00041e88:
          local_34 = (uint)lVar22;
          puVar4 = (undefined4 *)local_3c[10];
          bVar19 = puVar4 != *(undefined4 **)(iVar11 + 0x70);
          if (bVar19) {
            puVar12 = (undefined4 *)0x0;
            puVar4 = local_3c;
            puVar18 = local_3c;
          }
          else {
            puVar12 = local_3c;
            puVar18 = (undefined4 *)((ulonglong)lVar22 >> 0x20);
          }
          if (bVar19) {
            puVar4[7] = puVar12;
            puVar18[10] = *(undefined4 *)(iVar11 + 0x70);
          }
          else {
            puVar12 = (undefined4 *)puVar12[7];
          }
          if (puVar12 < *(undefined4 **)(iVar11 + 0x44)) {
            *(undefined4 **)(iVar11 + 0x44) = puVar12;
            *(undefined4 *)(iVar11 + 0x4c) = local_3c[8];
            *(undefined4 *)(iVar11 + 0x50) = local_3c[9];
            FUN_0003dd78();
            uVar14 = local_3c[6];
          }
        }
LAB_00041eac:
        while (uVar14 < *(uint *)(param_1 + 0x38)) {
          iVar15 = FUN_0004117c(param_1,&local_30,puVar2,0,1);
          uVar14 = uVar14 + 1;
          if (iVar15 != 0) {
LAB_00041f72:
            FUN_0001c83c(puVar2);
            return iVar15;
          }
        }
      }
      FUN_0001c83c(puVar2);
      *(undefined4 **)(param_1 + 0x50) = local_48;
      *(int *)(param_1 + 0x54) = iStack_44;
      return 0;
    }
    while( true ) {
      local_34 = 0;
      uVar21 = FUN_00023740(param_1,0,local_48,iStack_44,&local_34,&local_30);
      lVar22 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),local_34);
      iVar15 = (int)uVar21;
      if (local_34 != 0) break;
      puVar13 = *(undefined4 **)(param_1 + 0x50);
      puVar16 = *(undefined4 **)(param_1 + 0x54);
      puVar12 = (undefined4 *)(*(uint *)(param_1 + 0x58) + *(uint *)(param_1 + 0x9c));
      puVar4 = (undefined4 *)
               (*(int *)(param_1 + 0x5c) +
               (uint)CARRY4(*(uint *)(param_1 + 0x58),*(uint *)(param_1 + 0x9c)));
      lVar22 = ZEXT48(puVar4) << 0x20;
      if (puVar4 == puVar16 && puVar12 == puVar13) {
        iVar11 = *(int *)(param_1 + 0xa0) + 8;
        lVar22 = FUN_0007dbd8((int)local_48 - (int)puVar12,
                              (iStack_44 - (int)puVar4) - (uint)(local_48 < puVar12),iVar11,
                              iVar11 >> 0x1f);
        break;
      }
      if (iVar15 != 0) goto LAB_00041f48;
      if ((int)((int)puVar16 + (-(uint)(puVar13 < local_48) - iStack_44)) < 0 ==
          (SBORROW4((int)puVar16,iStack_44) !=
          SBORROW4((int)puVar16 - iStack_44,(uint)(puVar13 < local_48)))) goto LAB_00041e62;
    }
    local_34 = (uint)lVar22;
    if (iVar15 != 0) {
LAB_00041f48:
      local_34 = (uint)lVar22;
      if (local_3c == (undefined4 *)0x0) goto LAB_00041f72;
      iVar11 = *(int *)(param_1 + 0xd8);
      uVar14 = local_3c[6];
      uVar6 = *(int *)(param_1 + 0xa0) + 4;
      lVar1 = (ulonglong)uVar6 * (ulonglong)uVar14;
      local_30 = (undefined4)lVar1;
      iStack_2c = uVar14 * ((int)uVar6 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
      if (iVar11 != 0) goto LAB_00041e88;
      if (iVar15 != 0) goto LAB_00041f72;
      goto LAB_00041eac;
    }
    uVar14 = 0;
    while( true ) {
      puVar4 = puVar18;
      if (local_34 <= uVar14) break;
      puVar12 = *(undefined4 **)(param_1 + 0x50);
      iVar15 = *(int *)(param_1 + 0x54);
      if ((int)((iVar15 - iStack_44) - (uint)(puVar12 < local_48)) < 0 ==
          (SBORROW4(iVar15,iStack_44) != SBORROW4(iVar15 - iStack_44,(uint)(puVar12 < local_48))))
      goto LAB_00041e0e;
      uVar21 = FUN_0004117c(param_1,puVar18,puVar2,1,1);
      lVar22 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),local_34);
      iVar15 = (int)uVar21;
      uVar14 = uVar14 + 1;
      if (iVar15 != 0) goto LAB_00041f48;
    }
    puVar12 = *(undefined4 **)(param_1 + 0x50);
    iVar15 = *(int *)(param_1 + 0x54);
  } while( true );
}
