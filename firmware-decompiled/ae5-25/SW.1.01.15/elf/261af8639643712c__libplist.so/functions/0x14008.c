// 功能：实现 timegm64：处理相关业务逻辑；调用 SBORROW4、FUN_00017568、CARRY4，操作全局量 DAT_00017994、DAT_00017964，根据条件分支处理，包含循环遍历。
// 名称：timegm64
// 地址：0x14008
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined8 timegm64(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  uint uVar4;
  uint uVar5;
  int extraout_r3;
  int extraout_r3_00;
  int iVar6;
  int extraout_r3_01;
  int extraout_r3_02;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int extraout_r3_03;
  int extraout_r3_04;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  longlong lVar16;

  uVar4 = param_1[5];
  iVar11 = (int)uVar4 >> 0x1f;
  if (((int)uVar4 < 0x65) &&
     ((int)((-1 - iVar11) - (uint)(0xfffffed3 < uVar4)) < 0 !=
      (SBORROW4(-1,iVar11) != SBORROW4(-1 - iVar11,(uint)(0xfffffed3 < uVar4))))) {
    lVar16 = 0;
  }
  else {
    lVar16 = FUN_00017568(uVar4 - 100,iVar11 + -1 + (uint)(99 < uVar4),400,0);
    uVar5 = (int)lVar16 * 400;
    bVar14 = uVar4 < uVar5;
    uVar4 = uVar4 + (int)lVar16 * -400;
    iVar11 = (iVar11 - ((int)uVar5 >> 0x1f)) - (uint)bVar14;
    lVar16 = lVar16 * 0x23ab1;
  }
  if (iVar11 < (int)(uint)(uVar4 < 0x47)) {
    if (iVar11 != 0 || uVar4 != 0x46) {
      uVar5 = 0x7b1;
      iVar12 = 0;
      while( true ) {
        FUN_00017568(uVar5,iVar12,400,0);
        if (extraout_r3_03 == 0 && extraout_r2_03 == 0) {
          iVar6 = 1;
        }
        else if ((uVar5 & 3) == 0) {
          FUN_00017568(uVar5,iVar12,100,0);
          if (extraout_r3_04 == 0 && extraout_r2_04 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = 1;
          }
        }
        else {
          iVar6 = 0;
        }
        lVar16 = lVar16 - (int)(short)(&DAT_00017994)[iVar6];
        bVar14 = uVar5 != 0;
        iVar6 = iVar12 + (uint)(0x76c < uVar5) + -1;
        bVar15 = uVar5 - 0x76d < uVar4;
        if ((int)((iVar6 - iVar11) - (uint)bVar15) < 0 !=
            (SBORROW4(iVar6,iVar11) != SBORROW4(iVar6 - iVar11,(uint)bVar15))) break;
        uVar5 = uVar5 - 1;
        iVar12 = iVar12 + -1 + (uint)bVar14;
      }
    }
  }
  else {
    uVar5 = 0x7b2;
    iVar12 = 0;
    do {
      FUN_00017568(uVar5,iVar12,400,0);
      if (extraout_r3 == 0 && extraout_r2 == 0) {
        iVar6 = 1;
      }
      else if ((uVar5 & 3) == 0) {
        FUN_00017568(uVar5,iVar12,100,0);
        if (extraout_r3_00 == 0 && extraout_r2_00 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = 1;
        }
      }
      else {
        iVar6 = 0;
      }
      lVar16 = lVar16 + (int)(short)(&DAT_00017994)[iVar6];
      bVar14 = 0xfffffffe < uVar5;
      uVar5 = uVar5 + 1;
      iVar12 = iVar12 + (uint)bVar14;
    } while (iVar11 + (uint)(0xfffff893 < uVar4) != iVar12 || uVar4 + 0x76c != uVar5);
  }
  uVar5 = uVar4 + 0x76c;
  iVar11 = iVar11 + (uint)(0xfffff893 < uVar4);
  FUN_00017568(uVar5,iVar11,400,0);
  if (extraout_r3_01 == 0 && extraout_r2_01 == 0) {
    iVar11 = 1;
  }
  else if ((uVar5 & 3) == 0) {
    FUN_00017568(uVar5,iVar11,100,0);
    if (extraout_r3_02 == 0 && extraout_r2_02 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = 1;
    }
  }
  else {
    iVar11 = 0;
  }
  uVar4 = (uint)(short)(&DAT_00017964)[iVar11 * 0xc + param_1[4]];
  uVar13 = (uint)lVar16 + uVar4;
  uVar7 = param_1[3] - 1;
  lVar1 = (ulonglong)(uVar13 + uVar7) * 0x15180;
  uVar5 = (uint)lVar1;
  uVar8 = param_1[2] * 0xe10;
  uVar2 = uVar5 + uVar8;
  uVar9 = param_1[1] * 0x3c;
  uVar3 = uVar2 + uVar9;
  uVar10 = *param_1;
  return CONCAT44(((int)((ulonglong)lVar16 >> 0x20) +
                   ((int)uVar4 >> 0x1f) + (uint)CARRY4((uint)lVar16,uVar4) +
                  ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar13,uVar7)) * 0x15180 +
                  (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar5,uVar8)
                  + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar2,uVar9) +
                  ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar3,uVar10),uVar3 + uVar10);
}
