// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f95c、LZCOUNT、FUN_0002fa04、CARRY4，操作全局量 LAB_00031a08、LAB_000319f8，根据条件分支处理，返回处理结果。
// 名称：FUN_00031610
// 地址：0x31610
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined8 FUN_00031610(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar6;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  if (param_4 == 0) {
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        param_3 = FUN_0002f95c(1,0,0,0,param_1,param_2,0);
      }
      iVar7 = LZCOUNT(param_3);
      if (iVar7 == 0) {
        iVar7 = param_2 - param_3;
        uVar8 = 1;
        uVar9 = param_1;
      }
      else {
        param_3 = param_3 << iVar7;
        uVar5 = param_2 >> (0x20U - iVar7 & 0xff);
        uVar9 = param_1 << iVar7;
        uVar6 = param_3 >> 0x10;
        uVar11 = param_1 >> (0x20U - iVar7 & 0xff) | param_2 << iVar7;
        iVar7 = FUN_0002f95c(uVar5,uVar6);
        uVar8 = (param_3 & 0xffff) * iVar7;
        FUN_0002fa04(uVar5,uVar6);
        uVar5 = uVar11 >> 0x10 | extraout_r1_01 << 0x10;
        iVar2 = iVar7;
        if (uVar5 < uVar8) {
          bVar12 = CARRY4(uVar5,param_3);
          uVar5 = uVar5 + param_3;
          iVar2 = iVar7 + -1;
          if ((!bVar12) && (uVar5 < uVar8)) {
            uVar5 = uVar5 + param_3;
            iVar2 = iVar7 + -2;
          }
        }
        uVar3 = FUN_0002f95c(uVar5 - uVar8,uVar6);
        uVar10 = uVar3 * (param_3 & 0xffff);
        FUN_0002fa04(uVar5 - uVar8,uVar6);
        uVar6 = uVar11 & 0xffff | extraout_r1_02 << 0x10;
        uVar8 = uVar3;
        if (uVar6 < uVar10) {
          bVar12 = CARRY4(uVar6,param_3);
          uVar6 = uVar6 + param_3;
          uVar8 = uVar3 - 1;
          if ((!bVar12) && (uVar6 < uVar10)) {
            uVar6 = uVar6 + param_3;
            uVar8 = uVar3 - 2;
          }
        }
        iVar7 = uVar6 - uVar10;
        uVar8 = uVar8 | iVar2 << 0x10;
      }
      uVar6 = param_3 >> 0x10;
      iVar2 = FUN_0002f95c(iVar7,uVar6);
      uVar11 = (param_3 & 0xffff) * iVar2;
      FUN_0002fa04(iVar7,uVar6);
      uVar5 = uVar9 >> 0x10 | extraout_r1_03 << 0x10;
      iVar7 = iVar2;
      if (uVar5 < uVar11) {
        bVar12 = CARRY4(uVar5,param_3);
        uVar5 = uVar5 + param_3;
        iVar7 = iVar2 + -1;
        if ((!bVar12) && (uVar5 < uVar11)) {
          uVar5 = uVar5 + param_3;
          iVar7 = iVar2 + -2;
        }
      }
      uVar3 = FUN_0002f95c(uVar5 - uVar11,uVar6);
      uVar10 = uVar3 * (param_3 & 0xffff);
      FUN_0002fa04(uVar5 - uVar11,uVar6);
      uVar6 = uVar9 & 0xffff | extraout_r1_04 << 0x10;
      uVar9 = uVar3;
      if (uVar6 < uVar10) {
        uVar9 = uVar3 - 1;
        if ((!CARRY4(uVar6,param_3)) && (uVar6 + param_3 < uVar10)) {
          uVar9 = uVar3 - 2;
        }
      }
      uVar9 = uVar9 | iVar7 << 0x10;
      goto LAB_00031a08;
    }
    iVar7 = LZCOUNT(param_3);
    uVar9 = param_2;
    uVar6 = param_3;
    if (iVar7 != 0) {
      uVar6 = param_3 << iVar7;
      uVar9 = param_1 >> (0x20U - iVar7 & 0xff) | param_2 << iVar7;
    }
    uVar5 = uVar6 >> 0x10;
    uVar8 = param_1;
    if (iVar7 != 0) {
      uVar8 = param_1 << iVar7;
    }
    iVar2 = FUN_0002f95c(uVar9,uVar5,param_3,iVar7,param_1,param_2,param_3);
    uVar11 = (uVar6 & 0xffff) * iVar2;
    FUN_0002fa04(uVar9,uVar5);
    uVar9 = uVar8 >> 0x10 | extraout_r1 << 0x10;
    iVar7 = iVar2;
    if (uVar9 < uVar11) {
      bVar12 = CARRY4(uVar9,uVar6);
      uVar9 = uVar9 + uVar6;
      iVar7 = iVar2 + -1;
      if ((!bVar12) && (uVar9 < uVar11)) {
        uVar9 = uVar9 + uVar6;
        iVar7 = iVar2 + -2;
      }
    }
    uVar3 = FUN_0002f95c(uVar9 - uVar11,uVar5);
    uVar10 = uVar3 * (uVar6 & 0xffff);
    FUN_0002fa04(uVar9 - uVar11,uVar5);
    uVar5 = uVar8 & 0xffff | extraout_r1_00 << 0x10;
    uVar9 = uVar3;
    if (uVar5 < uVar10) {
      uVar9 = uVar3 - 1;
      if ((!CARRY4(uVar5,uVar6)) && (uVar5 + uVar6 < uVar10)) {
        uVar9 = uVar3 - 2;
      }
    }
    uVar9 = uVar9 | iVar7 << 0x10;
LAB_000319f8:
    uVar8 = 0;
  }
  else {
    if (param_4 <= param_2) {
      iVar7 = LZCOUNT(param_4);
      if (iVar7 != 0) {
        uVar5 = 0x20 - iVar7;
        uVar8 = param_3 >> (uVar5 & 0xff) | param_4 << iVar7;
        uVar6 = param_2 >> (uVar5 & 0xff);
        uVar9 = uVar8 >> 0x10;
        uVar11 = param_1 >> (uVar5 & 0xff) | param_2 << iVar7;
        iVar4 = FUN_0002f95c(uVar6,uVar9);
        uVar5 = (uVar8 & 0xffff) * iVar4;
        FUN_0002fa04(uVar6,uVar9);
        uVar6 = uVar11 >> 0x10 | extraout_r1_05 << 0x10;
        iVar2 = iVar4;
        if (uVar6 < uVar5) {
          bVar12 = CARRY4(uVar6,uVar8);
          uVar6 = uVar6 + uVar8;
          iVar2 = iVar4 + -1;
          if ((!bVar12) && (uVar6 < uVar5)) {
            uVar6 = uVar6 + uVar8;
            iVar2 = iVar4 + -2;
          }
        }
        iVar4 = uVar6 - uVar5;
        uVar6 = FUN_0002f95c(iVar4,uVar9);
        uVar3 = uVar6 * (uVar8 & 0xffff);
        FUN_0002fa04(iVar4,uVar9);
        uVar5 = uVar11 & 0xffff | extraout_r1_06 << 0x10;
        uVar9 = uVar6;
        if (uVar5 < uVar3) {
          bVar12 = CARRY4(uVar5,uVar8);
          uVar5 = uVar5 + uVar8;
          uVar9 = uVar6 - 1;
          if ((!bVar12) && (uVar5 < uVar3)) {
            uVar5 = uVar5 + uVar8;
            uVar9 = uVar6 - 2;
          }
        }
        uVar9 = uVar9 | iVar2 << 0x10;
        lVar1 = (ulonglong)(param_3 << iVar7) * (ulonglong)uVar9;
        uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar5 = uVar5 - uVar3;
        if ((uVar6 < uVar5 || uVar6 == uVar5) &&
           (uVar8 = 0, (uint)lVar1 <= param_1 << iVar7 || uVar6 != uVar5)) goto LAB_00031a08;
        uVar9 = uVar9 - 1;
        goto LAB_000319f8;
      }
      bVar12 = param_4 <= param_2;
      if (param_2 <= param_4) {
        bVar12 = param_3 <= param_1;
      }
      if (bVar12) {
        uVar9 = 1;
        uVar8 = 0;
        goto LAB_00031a08;
      }
    }
    uVar9 = 0;
    uVar8 = uVar9;
  }
LAB_00031a08:
  return CONCAT44(uVar8,uVar9);
}
