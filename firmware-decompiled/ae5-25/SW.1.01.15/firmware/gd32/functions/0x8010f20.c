// 功能：以高低双字实现无符号长除法，返回商，余数指针非空时另存低、高两字。
// 名称：FUN_08010f20
// 地址：0x8010f20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x080111c0) */

ulonglong FUN_08010f20(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  if (param_4 == 0) {
    if (param_2 < param_3) {
      iVar6 = LZCOUNT(param_3);
      uVar9 = param_3;
      if (iVar6 != 0) {
        uVar9 = param_3 << iVar6;
        param_2 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
        param_1 = param_1 << iVar6;
      }
      uVar8 = uVar9 >> 0x10;
      uVar10 = param_2 / uVar8;
      uVar7 = param_1 >> 0x10 | (param_2 - uVar8 * uVar10) * 0x10000;
      uVar5 = uVar10 * (uVar9 & 0xffff);
      uVar3 = uVar10;
      if (uVar7 < uVar5) {
        bVar12 = CARRY4(uVar9,uVar7);
        uVar7 = uVar9 + uVar7;
        uVar3 = uVar10 - 1;
        if ((!bVar12) && (uVar7 < uVar5)) {
          uVar3 = uVar10 - 2;
          uVar7 = uVar7 + uVar9;
        }
      }
      uVar4 = (uVar7 - uVar5) / uVar8;
      uVar10 = param_1 & 0xffff | ((uVar7 - uVar5) - uVar8 * uVar4) * 0x10000;
      uVar7 = uVar4 * (uVar9 & 0xffff);
      uVar5 = uVar4;
      if (uVar10 < uVar7) {
        bVar12 = CARRY4(uVar9,uVar10);
        uVar10 = uVar9 + uVar10;
        uVar5 = uVar4 - 1;
        if ((!bVar12) && (uVar10 < uVar7)) {
          uVar10 = uVar10 + uVar9;
          uVar5 = uVar4 - 2;
        }
      }
      uVar10 = uVar10 - uVar7;
      uVar5 = uVar5 | uVar3 << 0x10;
      uVar9 = 0;
    }
    else {
      if (param_3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x801100a);
        (*pcVar1)();
      }
      iVar6 = LZCOUNT(param_3);
      if (iVar6 == 0) {
        param_2 = param_2 - param_3;
        uVar4 = param_3 >> 0x10;
        uVar11 = param_3 & 0xffff;
        uVar9 = 1;
        uVar3 = param_3;
      }
      else {
        uVar3 = param_3 << iVar6;
        uVar5 = param_2 >> (0x20U - iVar6 & 0xff);
        uVar10 = param_2 << iVar6 | param_1 >> (0x20U - iVar6 & 0xff);
        uVar4 = uVar3 >> 0x10;
        uVar11 = uVar3 & 0xffff;
        uVar7 = uVar5 / uVar4;
        uVar8 = uVar10 >> 0x10 | (uVar5 - uVar4 * uVar7) * 0x10000;
        uVar9 = uVar7 * uVar11;
        param_1 = param_1 << iVar6;
        uVar5 = uVar7;
        if (uVar8 < uVar9) {
          bVar12 = CARRY4(uVar3,uVar8);
          uVar8 = uVar3 + uVar8;
          uVar5 = uVar7 - 1;
          if ((!bVar12) && (uVar8 < uVar9)) {
            uVar5 = uVar7 - 2;
            uVar8 = uVar8 + uVar3;
          }
        }
        uVar7 = (uVar8 - uVar9) / uVar4;
        param_2 = uVar10 & 0xffff | ((uVar8 - uVar9) - uVar4 * uVar7) * 0x10000;
        uVar8 = uVar7 * uVar11;
        uVar9 = uVar7;
        if (param_2 < uVar8) {
          bVar12 = CARRY4(uVar3,param_2);
          param_2 = uVar3 + param_2;
          uVar9 = uVar7 - 1;
          if ((!bVar12) && (param_2 < uVar8)) {
            uVar9 = uVar7 - 2;
            param_2 = param_2 + uVar3;
          }
        }
        param_2 = param_2 - uVar8;
        uVar9 = uVar9 | uVar5 << 0x10;
      }
      uVar8 = param_2 / uVar4;
      uVar10 = param_1 >> 0x10 | (param_2 - uVar4 * uVar8) * 0x10000;
      uVar5 = uVar11 * uVar8;
      uVar7 = uVar8;
      if (uVar10 < uVar5) {
        bVar12 = CARRY4(uVar3,uVar10);
        uVar10 = uVar3 + uVar10;
        uVar7 = uVar8 - 1;
        if ((!bVar12) && (uVar10 < uVar5)) {
          uVar7 = uVar8 - 2;
          uVar10 = uVar10 + uVar3;
        }
      }
      uVar8 = (uVar10 - uVar5) / uVar4;
      uVar10 = param_1 & 0xffff | ((uVar10 - uVar5) - uVar4 * uVar8) * 0x10000;
      uVar11 = uVar11 * uVar8;
      uVar5 = uVar8;
      if (uVar10 < uVar11) {
        bVar12 = CARRY4(uVar3,uVar10);
        uVar10 = uVar3 + uVar10;
        uVar5 = uVar8 - 1;
        if ((!bVar12) && (uVar10 < uVar11)) {
          uVar10 = uVar10 + uVar3;
          uVar5 = uVar8 - 2;
        }
      }
      uVar10 = uVar10 - uVar11;
      uVar5 = uVar5 | uVar7 << 0x10;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar10 >> LZCOUNT(param_3);
      param_5[1] = 0;
    }
  }
  else if (param_2 < param_4) {
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
      return 0;
    }
    uVar5 = 0;
    uVar9 = 0;
  }
  else {
    iVar6 = LZCOUNT(param_4);
    if (iVar6 != 0) {
      uVar8 = 0x20 - iVar6;
      uVar11 = param_3 >> (uVar8 & 0xff) | param_4 << iVar6;
      uVar3 = param_1 >> (uVar8 & 0xff) | param_2 << iVar6;
      param_2 = param_2 >> (uVar8 & 0xff);
      uVar4 = uVar11 >> 0x10;
      param_1 = param_1 << iVar6;
      uVar10 = param_2 / uVar4;
      uVar7 = uVar3 >> 0x10 | (param_2 - uVar4 * uVar10) * 0x10000;
      uVar9 = uVar10 * (uVar11 & 0xffff);
      uVar5 = uVar10;
      if (uVar7 < uVar9) {
        bVar12 = CARRY4(uVar11,uVar7);
        uVar7 = uVar11 + uVar7;
        uVar5 = uVar10 - 1;
        if ((!bVar12) && (uVar7 < uVar9)) {
          uVar5 = uVar10 - 2;
          uVar7 = uVar7 + uVar11;
        }
      }
      uVar10 = (uVar7 - uVar9) / uVar4;
      uVar3 = uVar3 & 0xffff | ((uVar7 - uVar9) - uVar4 * uVar10) * 0x10000;
      uVar7 = uVar10 * (uVar11 & 0xffff);
      uVar9 = uVar10;
      if (uVar3 < uVar7) {
        bVar12 = CARRY4(uVar11,uVar3);
        uVar3 = uVar11 + uVar3;
        uVar9 = uVar10 - 1;
        if ((!bVar12) && (uVar3 < uVar7)) {
          uVar9 = uVar10 - 2;
          uVar3 = uVar3 + uVar11;
        }
      }
      uVar9 = uVar9 | uVar5 << 0x10;
      uVar2 = (ulonglong)uVar9 * (ulonglong)(param_3 << iVar6);
      if (CONCAT44(uVar3 - uVar7,param_1) < uVar2) {
        uVar2 = uVar2 - CONCAT44(uVar11,param_3 << iVar6);
        uVar9 = uVar9 - 1;
      }
      if (param_5 != (uint *)0x0) {
        uVar5 = ((uVar3 - uVar7) - (int)(uVar2 >> 0x20)) - (uint)(param_1 < (uint)uVar2);
        *param_5 = uVar5 << (uVar8 & 0xff) | param_1 - (uint)uVar2 >> iVar6;
        param_5[1] = uVar5 >> iVar6;
      }
      return (ulonglong)uVar9;
    }
    if ((param_4 < param_2) || (param_3 <= param_1)) {
      bVar12 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - param_4) - (uint)bVar12;
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    uVar9 = 0;
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
  }
  return CONCAT44(uVar9,uVar5);
}
