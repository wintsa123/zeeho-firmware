// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152ea8e、FUN_41530a3a、FUN_41530a1a、FUN_41531776、FUN_41531e82，操作全局量 LAB_41539556、LAB_415396d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41539334
// 地址：0x41539334
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_41539334(undefined4 *param_1,ushort *param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined4 uVar24;
  ushort *local_90;
  undefined4 local_84;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  ushort *puStack_38;
  undefined4 local_34;
  undefined4 local_30;
  ushort *puStack_2c;

  piVar20 = (int *)*param_1;
  local_40 = 0;
  if (param_4 == 0) {
    puVar7 = (undefined4 *)(param_3 + 0xc);
  }
  else {
    puVar7 = (undefined4 *)(param_3 + 0x14);
  }
  uVar8 = param_1[0x18];
  uVar23 = (uint)*param_2;
  uVar9 = param_1[0x19];
  uVar10 = param_1[5];
  uVar11 = param_1[0x2b];
  uVar12 = param_1[0x2d];
  uVar13 = param_1[0x32];
  uVar14 = param_1[0x33];
  uVar15 = param_1[0x35];
  param_1[5] = 0;
  if (uVar23 - 0x92 < 2) {
    param_2 = param_2 + 1;
  }
  if (1 < uVar23 - 0x92) {
    uVar23 = 0x83;
  }
  uVar16 = *(undefined4 *)(param_1[2] + ((int)param_2 - param_1[1] >> 1) * 4);
  iVar3 = FUN_4152ea8e(param_1,param_2,0,0,&local_44);
  *(int *)(param_3 + 0x18) = iVar3;
  uVar1 = param_2[1];
  *(undefined4 *)(param_3 + 0x1c) = uVar16;
  uVar2 = *param_2;
  if ((uVar2 & 0xfffd) == 0x7d) {
    puVar17 = &local_40;
  }
  else {
    puVar17 = puVar7;
  }
  if (uVar23 == 0x93) {
    FUN_41530a3a(piVar20,6,6,0,0x102,0xfffffffc);
    FUN_41530a1a(*param_1,1);
    local_84 = FUN_41531776(piVar20,0,6,0,0x200,0);
  }
  else {
    local_84 = 0;
  }
  if (iVar3 < 0) {
    if (local_44 == 0) {
      iVar21 = 1;
    }
    else {
      iVar21 = 2;
    }
    if (iVar3 == -1) {
      FUN_41530a3a(piVar20,6,0x10b,uVar16,2,0);
    }
    FUN_41531e82(param_1,iVar21);
    if (local_44 != 0) {
      FUN_41530a3a(piVar20,6,1,0,0x10b,param_1[0xe]);
    }
    FUN_41530a3a(piVar20,6,0x102,0xfffffffc,6,0);
    if (local_44 != 0) {
      FUN_41530a3a(piVar20,6,0x10b,param_1[0xe],0x200,0);
      FUN_41530a3a(piVar20,6,0x102,0xfffffff8,1,0);
    }
  }
  else {
    if (local_44 == 0) {
      iVar21 = 2;
    }
    else {
      iVar21 = 3;
    }
    iVar4 = iVar21 + iVar3;
    FUN_41531e82(param_1,iVar4);
    FUN_41530a3a(piVar20,6,1,0,0x10b,uVar16);
    FUN_41530860(piVar20,0x1b,3,0,2,0,0x200,iVar4 * 4);
    FUN_41530a3a(piVar20,6,0x10b,uVar16,3,0);
    if (local_44 != 0) {
      FUN_41530a3a(piVar20,6,3,0,0x10b,param_1[0xe]);
    }
    FUN_41530a3a(piVar20,6,0x102,0xfffffffc,6,0);
    if (local_44 == 0) {
      uVar24 = 1;
      uVar6 = 0xfffffff8;
      uVar18 = 0x102;
    }
    else {
      FUN_41530a3a(piVar20,6,0x102,0xfffffff4,1,0);
      FUN_41530a3a(piVar20,6,0x102,0xfffffff8,3,0);
      uVar24 = 0x200;
      uVar18 = 0x10b;
      uVar6 = param_1[0xe];
    }
    FUN_41530a3a(piVar20,6,uVar18,uVar6,uVar24,0);
    FUN_41530c24(param_1,param_2,0,iVar4 + -1,0);
  }
  puStack_38 = *(ushort **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_3c = 0;
  uVar18 = 1;
  if ((uVar2 == 0x7e) || (uVar2 == 0x80)) {
    param_1[0x18] = 1;
    uVar18 = 0;
    param_1[0x2b] = 0;
    param_1[0x32] = 0;
  }
  param_1[0x19] = uVar18;
  param_1[0x33] = 0;
  iVar22 = (iVar3 + 1) * 4;
  iVar4 = iVar22 + -4;
  iVar5 = (iVar21 + -1) * 4;
  local_90 = param_2 + uVar1;
  puStack_2c = puStack_38;
  do {
    uVar1 = *param_2;
    param_1[0x2d] = 0;
    param_1[0x35] = 0;
    local_34 = 0;
    local_30 = 0;
    if (uVar1 == 0x77) {
      FUN_41530a3a(piVar20,6,6,0,0x102,0xfffffffc);
    }
    puStack_2c = param_2;
    FUN_41537d54(param_1,param_2 + 2,local_90,&local_3c);
    if (*piVar20 != 0) goto LAB_41539556;
    uVar18 = FUN_4152f1e0(piVar20);
    param_1[0x2d] = uVar18;
    if (param_1[0x35] != 0) {
      FUN_4152e6d4(param_1[0x35],uVar18);
    }
    if (iVar3 < 0) {
      if (iVar3 == -1) {
        FUN_41530a3a(piVar20,6,2,0,0x10b,uVar16);
      }
      else {
        FUN_41530a1a(*param_1,iVar21);
      }
LAB_415396d4:
      if (local_44 != 0) {
        FUN_41530a3a(piVar20,6,0x10b,param_1[0xe],0x102,0);
      }
      if ((uVar2 == 0x7e) || (uVar2 == 0x80)) {
        if (param_4 == 0) {
          if (uVar23 != 0x92) {
LAB_41539d6c:
            if (-1 < iVar3) goto LAB_41539d74;
            goto LAB_41539716;
          }
          if (-1 < iVar3) goto LAB_415397e8;
          uVar6 = 6;
          uVar24 = 0x102;
          uVar18 = 0;
          iVar19 = iVar5;
LAB_41539834:
          FUN_41530a3a(piVar20,6,uVar6,uVar18,uVar24,iVar19);
          FUN_41530860(piVar20,0x19,2,0,2,0,0x200,4);
          uVar6 = 0x102;
          uVar24 = 0x200;
          uVar18 = 0xfffffffc;
          iVar19 = 0;
        }
        else {
          uVar6 = 6;
          iVar19 = 0;
          if (local_44 != 0) {
            iVar19 = 4;
          }
          uVar24 = 0x102;
          uVar18 = 0;
        }
LAB_4153970e:
        FUN_41530a3a(piVar20,6,uVar6,uVar18,uVar24,iVar19);
      }
    }
    else {
      if (((uVar2 != 0x7e) && (uVar2 != 0x80)) || (param_4 != 0)) {
        FUN_41530860(piVar20,0x19,2,0,0x10b,uVar16,0x200,iVar22);
        goto LAB_415396d4;
      }
      FUN_41530a3a(piVar20,6,2,0,0x10b,uVar16);
      if (local_44 != 0) {
        FUN_41530a3a(piVar20,6,0x10b,param_1[0xe],0x102,iVar22);
      }
      uVar18 = FUN_415316a8(piVar20,0x17);
      FUN_4152f22a(piVar20,param_1 + 0x38,uVar18);
      if (uVar2 == 0x7e) {
        if (uVar23 == 0x92) {
LAB_415397e8:
          FUN_41530a3a(piVar20,6,1,0,0x102,iVar4);
          FUN_41530a3a(piVar20,6,6,0,0x102,(iVar3 + iVar21 + -1) * 4);
          uVar6 = 0x10b;
          uVar24 = 1;
          iVar19 = 0;
          uVar18 = uVar16;
          goto LAB_41539834;
        }
LAB_41539d74:
        uVar6 = 0x10b;
        uVar24 = 0x102;
        uVar18 = uVar16;
        iVar19 = iVar4;
        goto LAB_4153970e;
      }
      if (uVar2 == 0x80) {
        if (uVar23 == 0x92) goto LAB_415397e8;
        goto LAB_41539d6c;
      }
    }
LAB_41539716:
    uVar18 = FUN_415316a8(piVar20,0x16);
    FUN_4152f22a(piVar20,puVar17,uVar18);
    FUN_4153713a(param_1,local_34);
    uVar18 = local_30;
    if (*piVar20 != 0) {
LAB_41539556:
      if ((uVar2 == 0x7e) || (uVar2 == 0x80)) {
        param_1[0x18] = uVar8;
        param_1[0x2b] = uVar11;
        param_1[0x32] = uVar13;
      }
      param_1[0x19] = uVar9;
      param_1[5] = uVar10;
      param_1[0x2d] = uVar12;
      param_1[0x33] = uVar14;
      param_1[0x35] = uVar15;
      return (ushort *)0x0;
    }
    uVar6 = FUN_4152f1e0(piVar20);
    FUN_4152e6d4(uVar18,uVar6);
    if (*local_90 != 0x77) break;
    param_2 = local_90;
    local_90 = local_90 + local_90[1];
  } while( true );
  if ((uVar2 == 0x7e) || (uVar2 == 0x80)) {
    param_1[0x33] = param_1[0x32];
  }
  if (param_1[0x33] != 0) {
    uVar18 = FUN_415316a8(piVar20,0x16);
    uVar24 = param_1[0x33];
    uVar6 = FUN_4152f1e0(piVar20);
    FUN_4152e6d4(uVar24,uVar6);
    if (iVar3 < 0) {
      iVar19 = iVar21 << 2;
      uVar24 = 0x10b;
      uVar6 = uVar16;
    }
    else {
      FUN_41530a3a(piVar20,6,2,0,0x10b,uVar16);
      uVar6 = FUN_415316a8(piVar20,0x17);
      FUN_4152f22a(piVar20,param_1 + 0x38,uVar6);
      uVar24 = 2;
      iVar19 = (iVar3 + iVar21) * 4;
      uVar6 = 0;
    }
    FUN_41530860(piVar20,0x19,2,0,uVar24,uVar6,0x200,iVar19);
    uVar6 = FUN_4152f1e0(piVar20);
    FUN_4152e6c0(uVar18,uVar6);
  }
  if (local_44 != 0) {
    FUN_41530a3a(piVar20,6,0x10b,param_1[0xe],0x102,0xfffffff8);
  }
  if ((uVar2 & 0xfffd) != 0x7d) {
    if (iVar3 < 0) {
      FUN_41530a3a(piVar20,6,6,0,0x102,0xfffffffc);
      if (uVar23 == 0x83) {
        FUN_41530a1a(*param_1,iVar21);
        goto LAB_41539b24;
      }
      if (iVar21 == 2) {
        FUN_41530a1a(*param_1,1);
      }
      uVar18 = 0x102;
      uVar6 = 0x200;
      uVar16 = 0xfffffffc;
    }
    else {
      FUN_41530a3a(piVar20,6,6,0,0x102,0xfffffffc);
      FUN_41530a3a(piVar20,6,1,0,0x102,iVar21 * -4);
      if (uVar23 == 0x83) {
        FUN_41530a1a(*param_1,iVar3 + iVar21);
      }
      else {
        FUN_41530a1a(*param_1,iVar3 + iVar21 + -1);
        FUN_41530a3a(piVar20,6,0x102,0xfffffffc,0x200,0);
      }
      uVar6 = 1;
      uVar18 = 0x10b;
    }
    FUN_41530a3a(piVar20,6,uVar18,uVar16,uVar6,0);
    if (uVar23 == 0x92) {
      uVar16 = FUN_4152f1e0(piVar20);
      *(undefined4 *)(param_3 + 0x20) = uVar16;
    }
    else if (uVar23 == 0x93) {
      uVar16 = FUN_415316a8(piVar20,0x16);
      FUN_4152e6c0(uVar16,*(undefined4 *)(param_3 + 0x20));
      uVar16 = FUN_4152f1e0(piVar20);
      FUN_4152e6c0(local_84,uVar16);
    }
    else if (uVar23 == 0x83) goto LAB_41539b24;
    uVar18 = *(undefined4 *)(param_3 + 0xc);
    uVar16 = FUN_4152f1e0(piVar20);
    FUN_4152e6d4(uVar18,uVar16);
    *(undefined4 *)(param_3 + 0xc) = 0;
    goto LAB_41539b24;
  }
  if ((param_4 == 0) && (uVar23 != 0x92)) {
    if (-1 < iVar3) {
LAB_41539d00:
      FUN_41530a3a(piVar20,6,1,0,0x102,iVar21 * -4);
      if (uVar23 == 0x92) {
        FUN_41530a1a(*param_1,iVar21 + iVar3 + -1);
        FUN_41530a3a(piVar20,6,0x102,0xfffffffc,0x200,0);
      }
      else {
        FUN_41530a1a(*param_1,iVar21 + iVar3);
      }
      uVar6 = 0x10b;
      uVar24 = 1;
      uVar18 = uVar16;
      goto LAB_41539944;
    }
LAB_4153998e:
    FUN_41530a1a(*param_1,iVar21);
  }
  else {
    FUN_41530a3a(piVar20,6,6,0,0x102,0xfffffffc);
    if (-1 < iVar3) goto LAB_41539d00;
    if (uVar23 != 0x92) goto LAB_4153998e;
    if (iVar21 == 2) {
      FUN_41530a1a(*param_1,1);
    }
    uVar24 = 0x200;
    uVar6 = 0x102;
    uVar18 = 0xfffffffc;
LAB_41539944:
    FUN_41530a3a(piVar20,6,uVar6,uVar18,uVar24,0);
  }
  uVar18 = FUN_415316a8(piVar20,0x16);
  if (uVar23 != 0x92) {
    FUN_4152f22a(piVar20,puVar7,uVar18);
  }
  uVar6 = local_40;
  uVar24 = FUN_4152f1e0(piVar20);
  FUN_4152e6d4(uVar6,uVar24);
  if (iVar3 < 0) {
    FUN_41530a3a(piVar20,6,6,0,0x102,iVar5);
    if (uVar23 != 0x92) {
      if (uVar23 != 0x93) goto LAB_41539b24;
      FUN_41530860(piVar20,0x19,2,0,2,0,0x200,4);
LAB_41539a68:
      FUN_41530a3a(piVar20,6,0x102,0xfffffffc,0x200,0);
LAB_41539a70:
      uVar18 = FUN_415316a8(piVar20,0x16);
      FUN_4152e6c0(uVar18,*(undefined4 *)(param_3 + 0x20));
      uVar18 = FUN_4152f1e0(piVar20);
      FUN_4152e6c0(local_84,uVar18);
      if (-1 < iVar3) {
        FUN_41530a3a(piVar20,6,2,0,0x10b,uVar16);
        uVar18 = FUN_415316a8(piVar20,0x17);
        FUN_4152f22a(piVar20,param_1 + 0x38,uVar18);
        FUN_41530a3a(piVar20,6,0x10b,uVar16,0x102,iVar4);
      }
      uVar18 = *(undefined4 *)(param_3 + 0xc);
      uVar16 = FUN_4152f1e0(piVar20);
      FUN_4152e6d4(uVar18,uVar16);
      goto LAB_41539b24;
    }
    FUN_41530860(piVar20,0x19,2,0,2,0,0x200,4);
    if (iVar21 == 2) {
      FUN_41530a3a(piVar20,6,0x102,0xfffffffc,6,0);
    }
  }
  else {
    if (uVar23 == 0x83) {
      FUN_41530860(piVar20,0x19,2,0,0x10b,uVar16,0x200,iVar22);
      FUN_41530a3a(piVar20,6,6,0,0x102,(iVar21 + -2) * 4);
      goto LAB_41539b24;
    }
    FUN_41530860(piVar20,0x19,2,0,0x10b,uVar16,0x200,iVar22 + 4);
    if (iVar21 == 2) {
      FUN_41530a3a(piVar20,6,6,0,0x102,0xfffffffc);
      if (uVar23 == 0x93) goto LAB_41539a68;
    }
    else {
      FUN_41530a3a(piVar20,6,6,0,0x102,0);
      if (uVar23 == 0x92) {
        uVar6 = 6;
      }
      else {
        uVar6 = 0x200;
      }
      FUN_41530a3a(piVar20,6,0x102,0xfffffffc,uVar6,0);
    }
    if (uVar23 != 0x92) {
      if (uVar23 != 0x93) goto LAB_41539b24;
      goto LAB_41539a70;
    }
  }
  uVar16 = FUN_4152f1e0(piVar20);
  *(undefined4 *)(param_3 + 0x20) = uVar16;
  FUN_4152e6c0(uVar18,uVar16);
LAB_41539b24:
  if ((uVar2 == 0x7e) || (uVar2 == 0x80)) {
    param_1[0x18] = uVar8;
    param_1[0x2b] = uVar11;
    param_1[0x32] = uVar13;
  }
  param_1[0x19] = uVar9;
  param_1[5] = uVar10;
  param_1[0x2d] = uVar12;
  param_1[0x33] = uVar14;
  param_1[0x35] = uVar15;
  return local_90 + 2;
}
