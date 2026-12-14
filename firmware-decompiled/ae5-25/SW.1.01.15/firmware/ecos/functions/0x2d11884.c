// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e748ac、LAB_ram_02d11b60，根据条件分支处理，读写参数对象字段，使用常量 0x10000、0x1000000、0xffff。
// 名称：FUN_ram_02d11884
// 地址：0x2d11884
// 组件：eCos
// 反编译器：Ghidra 12.2

ulonglong FUN_ram_02d11884(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  if (param_4 == 0) {
    if (param_2 < param_3) {
      if (param_3 < 0x10000) {
        iVar4 = 0;
        if (0xff < param_3) {
          iVar4 = 8;
        }
      }
      else {
        iVar4 = 0x18;
        if (param_3 < 0x1000000) {
          iVar4 = 0x10;
        }
      }
      uVar5 = param_3 >> iVar4;
      uVar6 = 0x20 - (iVar4 + (uint)(byte)(&DAT_ram_02e748ac)[uVar5]);
      uVar2 = 0;
      if (uVar6 != 0) {
        param_3 = param_3 << (uVar6 & 0x1f);
        param_2 = param_2 << (uVar6 & 0x1f) |
                  param_1 >> (iVar4 + (uint)(byte)(&DAT_ram_02e748ac)[uVar5] & 0x1f);
        param_1 = param_1 << (uVar6 & 0x1f);
        uVar2 = uVar6;
      }
      uVar6 = param_3 >> 0x10;
      uVar8 = (param_2 / uVar6) * (param_3 & 0xffff);
      uVar5 = param_2 % uVar6 << 0x10 | param_1 >> 0x10;
      if ((uVar5 < uVar8) && (uVar5 = uVar5 + param_3, param_3 <= uVar5)) {
        uVar5 = uVar5 + (uVar5 < uVar8) * param_3;
      }
      uVar3 = ((uVar5 - uVar8) / uVar6) * (param_3 & 0xffff);
      uVar5 = (uVar5 - uVar8) % uVar6 << 0x10 | param_1 & 0xffff;
      if ((uVar5 < uVar3) && (uVar5 = uVar5 + param_3, param_3 <= uVar5)) {
        uVar5 = uVar5 + (uVar5 < uVar3) * param_3;
      }
      return (ulonglong)(uVar5 - uVar3 >> (uVar2 & 0x1f));
    }
    if (param_3 == 0) {
      param_3 = 1 / 0;
    }
    if (param_3 < 0x10000) {
      iVar4 = 8;
      if (param_3 < 0x100) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0x18;
      if (param_3 < 0x1000000) {
        iVar4 = 0x10;
      }
    }
    uVar2 = iVar4 + (uint)(byte)(&DAT_ram_02e748ac)[param_3 >> iVar4];
    uVar5 = 0x20 - uVar2;
    if (uVar5 == 0) {
      param_2 = param_2 - param_3;
      uVar3 = param_3 >> 0x10;
      uVar8 = param_3 & 0xffff;
    }
    else {
      param_3 = param_3 << (uVar5 & 0x1f);
      uVar9 = param_2 >> (uVar2 & 0x1f);
      uVar3 = param_3 >> 0x10;
      uVar6 = param_1 >> (uVar2 & 0x1f) | param_2 << (uVar5 & 0x1f);
      uVar8 = param_3 & 0xffff;
      uVar2 = (uVar9 / uVar3) * uVar8;
      uVar9 = uVar9 % uVar3 << 0x10 | uVar6 >> 0x10;
      param_1 = param_1 << (uVar5 & 0x1f);
      if ((uVar9 < uVar2) && (uVar9 = uVar9 + param_3, param_3 <= uVar9)) {
        uVar9 = uVar9 + (uVar9 < uVar2) * param_3;
      }
      uVar7 = ((uVar9 - uVar2) / uVar3) * uVar8;
      param_2 = (uVar9 - uVar2) % uVar3 << 0x10 | uVar6 & 0xffff;
      if ((param_2 < uVar7) && (param_2 = param_2 + param_3, param_3 <= param_2)) {
        param_2 = param_2 + (param_2 < uVar7) * param_3;
      }
      param_2 = param_2 - uVar7;
    }
    uVar6 = (param_2 / uVar3) * uVar8;
    uVar2 = param_2 % uVar3 << 0x10 | param_1 >> 0x10;
    if ((uVar2 < uVar6) && (uVar2 = uVar2 + param_3, param_3 <= uVar2)) {
      uVar2 = uVar2 + (uVar2 < uVar6) * param_3;
    }
    uVar8 = ((uVar2 - uVar6) / uVar3) * uVar8;
    uVar2 = (uVar2 - uVar6) % uVar3 << 0x10 | param_1 & 0xffff;
    if ((uVar2 < uVar8) && (uVar2 = uVar2 + param_3, param_3 <= uVar2)) {
      uVar2 = uVar2 + (uVar2 < uVar8) * param_3;
    }
    return (ulonglong)(uVar2 - uVar8 >> (uVar5 & 0x1f));
  }
  if (param_2 < param_4) {
    return CONCAT44(param_2,param_1);
  }
  if (param_4 < 0x10000) {
    iVar4 = 8;
    if (param_4 < 0x100) {
      iVar4 = 0;
    }
  }
  else {
    iVar4 = 0x18;
    if (param_4 < 0x1000000) {
      iVar4 = 0x10;
    }
  }
  uVar2 = (uint)(byte)(&DAT_ram_02e748ac)[param_4 >> iVar4] + iVar4;
  uVar5 = 0x20 - uVar2;
  if (uVar5 == 0) {
    if ((param_4 < param_2) || (uVar2 = param_1, param_3 <= param_1)) {
      uVar2 = param_1 - param_3;
      param_2 = (param_2 - param_4) - (uint)(param_1 < uVar2);
    }
    return CONCAT44(param_2,uVar2);
  }
  uVar7 = param_4 << (uVar5 & 0x1f) | param_3 >> (uVar2 & 0x1f);
  uVar8 = param_2 >> (uVar2 & 0x1f);
  uVar10 = uVar7 >> 0x10;
  uVar6 = uVar8 / uVar10;
  uVar9 = param_2 << (uVar5 & 0x1f) | param_1 >> (uVar2 & 0x1f);
  uVar11 = uVar6 * (uVar7 & 0xffff);
  uVar3 = uVar8 % uVar10 << 0x10 | uVar9 >> 0x10;
  param_3 = param_3 << (uVar5 & 0x1f);
  param_1 = param_1 << (uVar5 & 0x1f);
  uVar8 = uVar6;
  if (uVar3 < uVar11) {
    uVar3 = uVar3 + uVar7;
    uVar8 = uVar6 - 1;
    if ((uVar7 <= uVar3) && (uVar3 < uVar11)) {
      uVar8 = uVar6 - 2;
      uVar3 = uVar3 + uVar7;
    }
  }
  uVar6 = (uVar3 - uVar11) / uVar10;
  uVar1 = uVar6 * (uVar7 & 0xffff);
  uVar9 = (uVar3 - uVar11) % uVar10 << 0x10 | uVar9 & 0xffff;
  uVar3 = uVar6;
  if (uVar9 < uVar1) {
    uVar9 = uVar9 + uVar7;
    uVar3 = uVar6 - 1;
    if ((uVar7 <= uVar9) && (uVar9 < uVar1)) {
      uVar3 = uVar6 - 2;
      uVar9 = uVar9 + uVar7;
    }
  }
  uVar8 = (uVar8 << 0x10 | uVar3) >> 0x10;
  uVar10 = uVar8 * (param_3 & 0xffff);
  uVar6 = (uVar3 & 0xffff) * (param_3 & 0xffff);
  uVar3 = (uVar6 >> 0x10) + uVar10 + (uVar3 & 0xffff) * (param_3 >> 0x10);
  uVar9 = uVar9 - uVar1;
  iVar4 = uVar8 * (param_3 >> 0x10);
  if (uVar3 < uVar10) {
    iVar4 = iVar4 + 0x10000;
  }
  uVar8 = iVar4 + (uVar3 >> 0x10);
  uVar6 = (uVar6 & 0xffff) + uVar3 * 0x10000;
  if (uVar8 <= uVar9) {
    uVar3 = uVar6;
    if (uVar9 != uVar8) {
      iVar4 = uVar9 - uVar8;
      goto LAB_ram_02d11b60;
    }
    if (uVar6 <= param_1) {
      iVar4 = 0;
      goto LAB_ram_02d11b60;
    }
  }
  uVar3 = uVar6 - param_3;
  iVar4 = uVar9 - ((uVar8 - uVar7) - (uint)(uVar6 < uVar3));
LAB_ram_02d11b60:
  uVar6 = iVar4 - (uint)(param_1 < param_1 - uVar3);
  return CONCAT44(uVar6 >> (uVar5 & 0x1f),
                  uVar6 << (uVar2 & 0x1f) | param_1 - uVar3 >> (uVar5 & 0x1f));
}
