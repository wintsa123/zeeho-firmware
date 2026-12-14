// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_0000cb14、FUN_0000cd00、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000c218
// 地址：0xc218
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

undefined8 FUN_0000c218(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  uint uVar6;
  int extraout_r1_00;
  uint uVar7;
  int extraout_r1_01;
  uint uVar8;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;

  uVar10 = 0xffffffff;
  uVar11 = -(param_2 + (param_1 != 0));
  uVar7 = -param_1;
  if (-1 < (int)param_2) {
    uVar10 = 0;
    uVar11 = param_2;
    uVar7 = param_1;
  }
  if ((int)param_4 < 0) {
    uVar10 = ~uVar10;
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + bVar14);
  }
  if (param_4 == 0) {
    if (uVar11 < param_3) {
      iVar9 = LZCOUNT(param_3);
      if (iVar9 != 0) {
        param_3 = param_3 << iVar9;
        uVar11 = uVar7 >> (0x20U - iVar9 & 0xff) | uVar11 << iVar9;
        uVar7 = uVar7 << iVar9;
      }
      uVar13 = param_3 >> 0x10;
      iVar2 = FUN_0000cb14(uVar11,uVar13);
      FUN_0000cd00(uVar11,uVar13);
      uVar11 = (param_3 & 0xffff) * iVar2;
      uVar6 = uVar7 >> 0x10 | extraout_r1 << 0x10;
      iVar9 = iVar2;
      if (uVar6 < uVar11) {
        bVar14 = CARRY4(uVar6,param_3);
        uVar6 = uVar6 + param_3;
        iVar9 = iVar2 + -1;
        if ((!bVar14) && (uVar6 < uVar11)) {
          iVar9 = iVar2 + -2;
          uVar6 = uVar6 + param_3;
        }
      }
      uVar3 = FUN_0000cb14(uVar6 - uVar11,uVar13);
      FUN_0000cd00(uVar6 - uVar11,uVar13);
      uVar13 = uVar3 * (param_3 & 0xffff);
      uVar7 = uVar7 & 0xffff | extraout_r1_00 << 0x10;
      uVar11 = uVar3;
      if (uVar7 < uVar13) {
        uVar11 = uVar3 - 1;
        if ((!CARRY4(uVar7,param_3)) && (uVar7 + param_3 < uVar13)) {
          uVar11 = uVar3 - 2;
        }
      }
      uVar7 = 0;
      param_4 = uVar11 | iVar9 << 0x10;
    }
    else {
      if (param_3 == 0) {
        param_3 = FUN_0000cb14(1,0);
      }
      iVar9 = LZCOUNT(param_3);
      if (iVar9 == 0) {
        iVar2 = uVar11 - param_3;
        uVar11 = param_3 & 0xffff;
        uVar13 = param_3 >> 0x10;
        uVar3 = 1;
        uVar6 = uVar7;
      }
      else {
        param_3 = param_3 << iVar9;
        uVar3 = uVar11 >> (0x20U - iVar9 & 0xff);
        uVar13 = param_3 >> 0x10;
        uVar8 = uVar7 >> (0x20U - iVar9 & 0xff) | uVar11 << iVar9;
        uVar6 = uVar7 << iVar9;
        iVar2 = FUN_0000cb14(uVar3,uVar13);
        uVar11 = param_3 & 0xffff;
        FUN_0000cd00(uVar3,uVar13);
        uVar7 = uVar11 * iVar2;
        uVar3 = uVar8 >> 0x10 | extraout_r1_03 << 0x10;
        iVar9 = iVar2;
        if (uVar3 < uVar7) {
          bVar14 = CARRY4(uVar3,param_3);
          uVar3 = uVar3 + param_3;
          iVar9 = iVar2 + -1;
          if ((!bVar14) && (uVar3 < uVar7)) {
            iVar9 = iVar2 + -2;
            uVar3 = uVar3 + param_3;
          }
        }
        uVar5 = FUN_0000cb14(uVar3 - uVar7,uVar13);
        FUN_0000cd00(uVar3 - uVar7,uVar13);
        uVar12 = uVar11 * uVar5;
        uVar3 = uVar8 & 0xffff | extraout_r1_04 << 0x10;
        uVar7 = uVar5;
        if (uVar3 < uVar12) {
          bVar14 = CARRY4(uVar3,param_3);
          uVar3 = uVar3 + param_3;
          uVar7 = uVar5 - 1;
          if ((!bVar14) && (uVar3 < uVar12)) {
            uVar7 = uVar5 - 2;
            uVar3 = uVar3 + param_3;
          }
        }
        iVar2 = uVar3 - uVar12;
        uVar3 = uVar7 | iVar9 << 0x10;
      }
      uVar7 = uVar3;
      iVar4 = FUN_0000cb14(iVar2,uVar13);
      FUN_0000cd00(iVar2,uVar13);
      uVar3 = uVar11 * iVar4;
      uVar8 = uVar6 >> 0x10 | extraout_r1_01 << 0x10;
      iVar9 = iVar4;
      if (uVar8 < uVar3) {
        bVar14 = CARRY4(uVar8,param_3);
        uVar8 = uVar8 + param_3;
        iVar9 = iVar4 + -1;
        if ((!bVar14) && (uVar8 < uVar3)) {
          iVar9 = iVar4 + -2;
          uVar8 = uVar8 + param_3;
        }
      }
      uVar5 = FUN_0000cb14(uVar8 - uVar3,uVar13);
      FUN_0000cd00(uVar8 - uVar3,uVar13);
      uVar6 = uVar6 & 0xffff | extraout_r1_02 << 0x10;
      uVar13 = uVar5;
      if (uVar6 < uVar5 * uVar11) {
        uVar13 = uVar5 - 1;
        if ((!CARRY4(uVar6,param_3)) && (uVar6 + param_3 < uVar5 * uVar11)) {
          uVar13 = uVar5 - 2;
        }
      }
      param_4 = uVar13 | iVar9 << 0x10;
    }
  }
  else if (uVar11 < param_4) {
    uVar7 = 0;
    param_4 = uVar7;
  }
  else {
    iVar9 = LZCOUNT(param_4);
    if (iVar9 == 0) {
      bVar15 = param_4 < uVar11;
      bVar14 = param_4 == uVar11;
      if (!bVar15) {
        bVar14 = param_3 == uVar7;
      }
      bVar16 = param_3 < uVar7;
      if ((!bVar15 && !bVar16) && !bVar14) {
        uVar7 = 0;
      }
      if ((bVar15 || bVar16) || bVar14) {
        param_4 = 1;
        uVar7 = 0;
      }
      if ((!bVar15 && !bVar16) && !bVar14) {
        param_4 = uVar7;
      }
    }
    else {
      uVar8 = 0x20 - iVar9;
      uVar3 = param_3 >> (uVar8 & 0xff) | param_4 << iVar9;
      uVar6 = uVar11 >> (uVar8 & 0xff);
      uVar13 = uVar3 >> 0x10;
      uVar8 = uVar7 >> (uVar8 & 0xff) | uVar11 << iVar9;
      iVar4 = FUN_0000cb14(uVar6,uVar13);
      FUN_0000cd00(uVar6,uVar13);
      uVar11 = (uVar3 & 0xffff) * iVar4;
      uVar6 = uVar8 >> 0x10 | extraout_r1_05 << 0x10;
      iVar2 = iVar4;
      if (uVar6 < uVar11) {
        bVar14 = CARRY4(uVar6,uVar3);
        uVar6 = uVar6 + uVar3;
        iVar2 = iVar4 + -1;
        if ((!bVar14) && (uVar6 < uVar11)) {
          iVar2 = iVar4 + -2;
          uVar6 = uVar6 + uVar3;
        }
      }
      uVar5 = FUN_0000cb14(uVar6 - uVar11,uVar13);
      FUN_0000cd00(uVar6 - uVar11,uVar13);
      uVar11 = (uVar3 & 0xffff) * uVar5;
      uVar13 = uVar8 & 0xffff | extraout_r1_06 << 0x10;
      param_4 = uVar5;
      if (uVar13 < uVar11) {
        bVar14 = CARRY4(uVar13,uVar3);
        uVar13 = uVar13 + uVar3;
        param_4 = uVar5 - 1;
        if ((!bVar14) && (uVar13 < uVar11)) {
          param_4 = uVar5 - 2;
          uVar13 = uVar13 + uVar3;
        }
      }
      param_4 = param_4 | iVar2 << 0x10;
      lVar1 = (ulonglong)(param_3 << iVar9) * (ulonglong)param_4;
      uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
      if ((uVar13 - uVar11 < uVar6) || (uVar7 << iVar9 < (uint)lVar1 && uVar13 - uVar11 == uVar6)) {
        uVar7 = 0;
        param_4 = param_4 - 1;
      }
      else {
        uVar7 = 0;
      }
    }
  }
  if (uVar10 != 0) {
    bVar14 = param_4 != 0;
    param_4 = -param_4;
    uVar7 = -(uVar7 + bVar14);
  }
  return CONCAT44(uVar7,param_4);
}
