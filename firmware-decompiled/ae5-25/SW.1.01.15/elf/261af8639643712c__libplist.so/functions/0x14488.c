// 功能：实现 gmtime64_r：处理相关业务逻辑；调用 FUN_00017568、SBORROW4、CARRY4、__errno_location，操作全局量 DAT_00017924、DAT_00017994，根据条件分支处理，包含循环遍历。
// 名称：gmtime64_r
// 地址：0x14488
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int * gmtime64_r(undefined4 *param_1,int *param_2)

{
  longlong lVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int iVar5;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  longlong lVar17;
  ulonglong uVar18;
  int local_44;
  int local_40;
  int local_3c;

  uVar6 = *param_1;
  uVar8 = param_1[1];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = (int)&DAT_00017924;
  FUN_00017568(uVar6,uVar8,0x3c,0);
  uVar16 = FUN_00017568(uVar6,uVar8,0x3c,0);
  uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
  FUN_00017568((int)uVar16,uVar6,0x3c,0);
  uVar16 = FUN_00017568((int)uVar16,uVar6,0x3c,0);
  uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
  FUN_00017568((int)uVar16,uVar6,0x18,0);
  lVar17 = FUN_00017568((int)uVar16,uVar6,0x18,0);
  iVar14 = extraout_r2_00;
  local_40 = extraout_r2;
  if (extraout_r2 < 0) {
    iVar14 = extraout_r2_00 + -1;
    local_40 = extraout_r2 + 0x3c;
  }
  local_44 = extraout_r2_01;
  if (iVar14 < 0) {
    iVar14 = iVar14 + 0x3c;
    local_44 = extraout_r2_01 + -1;
  }
  if (local_44 < 0) {
    lVar17 = lVar17 + -1;
    local_44 = local_44 + 0x18;
  }
  iVar5 = (int)((ulonglong)lVar17 >> 0x20);
  uVar7 = (uint)lVar17;
  FUN_00017568((int)(lVar17 + 4),(int)((ulonglong)(lVar17 + 4) >> 0x20),7,0);
  local_3c = extraout_r2_02;
  if (extraout_r2_02 < 0) {
    local_3c = extraout_r2_02 + 7;
  }
  if ((int)(-(uint)(0x3636 < uVar7) - iVar5) < 0 ==
      (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)(0x3636 < uVar7)))) {
    iVar5 = FUN_00017568(uVar7,iVar5,0x23ab1,0);
    if (lVar17 < 0) {
      iVar5 = iVar5 + 1;
      lVar1 = 0x45;
      if (iVar5 != 0) {
        lVar17 = (longlong)iVar5 * -0x23ab1 + lVar17;
        lVar1 = (longlong)iVar5 * 400 + 0x45;
      }
      FUN_00017568((int)(lVar1 + 0x76c),(int)((ulonglong)(lVar1 + 0x76c) >> 0x20),400,0);
      if (extraout_r3_03 == 0 && extraout_r2_07 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
      while( true ) {
        iVar4 = (int)((ulonglong)lVar17 >> 0x20);
        uVar7 = -(int)(short)(&DAT_00017994)[iVar5];
        bVar15 = (uint)lVar17 < uVar7;
        iVar9 = (int)uVar7 >> 0x1f;
        if ((int)((iVar4 - iVar9) - (uint)bVar15) < 0 ==
            (SBORROW4(iVar4,iVar9) != SBORROW4(iVar4 - iVar9,(uint)bVar15))) break;
        lVar17 = lVar17 + (int)(short)(&DAT_00017994)[iVar5];
        uVar18 = lVar1 + 0x76b;
        uVar6 = (undefined4)(uVar18 >> 0x20);
        FUN_00017568((int)uVar18,uVar6,400,0);
        if (extraout_r3_04 == 0 && extraout_r2_08 == 0) {
          iVar5 = 1;
        }
        else if ((uVar18 & 3) == 0) {
          FUN_00017568((int)uVar18,uVar6,100,0);
          if (extraout_r3_05 == 0 && extraout_r2_09 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = 1;
          }
        }
        else {
          iVar5 = 0;
        }
        lVar1 = lVar1 + -1;
      }
      iVar9 = 0xb;
      while( true ) {
        iVar11 = (int)((ulonglong)lVar17 >> 0x20);
        uVar2 = (uint)lVar17;
        uVar12 = (uint)(byte)(&DAT_0001794c)[iVar9 + iVar5 * 0xc];
        uVar7 = -(uint)(byte)(&DAT_0001794c)[iVar9 + iVar5 * 0xc];
        uVar13 = uVar12 + uVar2;
        lVar17 = lVar17 + (ulonglong)uVar12;
        iVar4 = (int)uVar7 >> 0x1f;
        if ((int)((iVar11 - iVar4) - (uint)(uVar2 < uVar7)) < 0 ==
            (SBORROW4(iVar11,iVar4) != SBORROW4(iVar11 - iVar4,(uint)(uVar2 < uVar7)))) break;
        iVar9 = iVar9 + -1;
      }
      goto LAB_00014608;
    }
    uVar7 = 0x46;
  }
  else {
    uVar7 = 0x6c;
    lVar17 = lVar17 + -0x3637;
  }
  uVar18 = FUN_00017568((int)lVar17,(int)((ulonglong)lVar17 >> 0x20),0x23ab1,0);
  iVar9 = 0;
  if ((int)uVar18 != 0) {
    lVar17 = uVar18 * -0x23ab1 + lVar17;
    lVar1 = (uVar18 & 0xffffffff) * 400;
    uVar2 = (uint)lVar1;
    bVar15 = CARRY4(uVar7,uVar2);
    uVar7 = uVar7 + uVar2;
    iVar9 = (int)(uVar18 >> 0x20) * 400 + (int)((ulonglong)lVar1 >> 0x20) + (uint)bVar15;
  }
  uVar2 = uVar7 + 0x76c;
  iVar5 = iVar9 + (uint)(0xfffff893 < uVar7);
  FUN_00017568(uVar2,iVar5,400,0);
  if (extraout_r3 == 0 && extraout_r2_03 == 0) {
    iVar5 = 1;
  }
  else if ((uVar2 & 3) == 0) {
    FUN_00017568(uVar2,iVar5,100,0);
    if (extraout_r3_00 == 0 && extraout_r2_04 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
    }
  }
  else {
    iVar5 = 0;
  }
  while( true ) {
    iVar11 = (int)((ulonglong)lVar17 >> 0x20);
    lVar1 = CONCAT44(iVar9,uVar7);
    uVar2 = (uint)(short)(&DAT_00017994)[iVar5];
    bVar15 = (uint)lVar17 < uVar2;
    iVar4 = (int)uVar2 >> 0x1f;
    if ((int)((iVar11 - iVar4) - (uint)bVar15) < 0 !=
        (SBORROW4(iVar11,iVar4) != SBORROW4(iVar11 - iVar4,(uint)bVar15))) break;
    lVar17 = lVar17 - (int)uVar2;
    bVar15 = 0xfffffffe < uVar7;
    uVar2 = uVar7 + 0x76d;
    iVar5 = iVar9 + (uint)(0xfffff892 < uVar7);
    FUN_00017568(uVar2,iVar5,400,0);
    if (extraout_r3_01 == 0 && extraout_r2_05 == 0) {
      iVar5 = 1;
    }
    else if ((uVar2 & 3) == 0) {
      FUN_00017568(uVar2,iVar5,100,0);
      if (extraout_r3_02 == 0 && extraout_r2_06 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 1;
      }
    }
    else {
      iVar5 = 0;
    }
    uVar7 = uVar7 + 1;
    iVar9 = iVar9 + (uint)bVar15;
  }
  iVar9 = 0;
  pbVar10 = &DAT_0001794c + iVar5 * 0xc;
  while( true ) {
    iVar4 = (int)((ulonglong)lVar17 >> 0x20);
    uVar13 = (uint)lVar17;
    uVar7 = (uint)*pbVar10;
    if (iVar4 < (int)(uint)(uVar13 < uVar7)) break;
    lVar17 = CONCAT44(iVar4 - (uint)(uVar13 < uVar7),uVar13 - uVar7);
    iVar9 = iVar9 + 1;
    pbVar10 = pbVar10 + 1;
  }
LAB_00014608:
  param_2[5] = (int)lVar1;
  if ((int)lVar1 >> 0x1f == (int)((ulonglong)lVar1 >> 0x20)) {
    param_2[3] = uVar13 + 1;
    param_2[4] = iVar9;
    param_2[7] = (int)(short)(&DAT_00017964)[iVar5 * 0xc + iVar9] + uVar13;
    *param_2 = local_40;
    param_2[1] = iVar14;
    param_2[2] = local_44;
    param_2[6] = local_3c;
  }
  else {
    piVar3 = __errno_location();
    param_2 = (int *)0x0;
    *piVar3 = 0x4b;
  }
  return param_2;
}
