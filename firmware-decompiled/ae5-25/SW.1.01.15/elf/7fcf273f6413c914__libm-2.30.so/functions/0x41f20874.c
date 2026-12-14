// 功能：实现 __fmod_finite：处理相关业务逻辑；操作全局量 DAT_41f51ba0、LAB_41f20958，根据条件分支处理，包含循环遍历，使用常量 0x7fffffff、0x7fefffff、0x7ff00000。
// 名称：__fmod_finite
// 地址：0x41f20874
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

uint __fmod_finite(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  double in_d0;
  double in_d1;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;

  uStack_2c = (uint)((ulonglong)in_d1 >> 0x20);
  local_30 = SUB84(in_d1,0);
  uVar2 = uStack_2c & 0x7fffffff;
  uStack_24 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar7 = uStack_24 & 0x7fffffff;
  if ((0x7fefffff < uVar7 || ((ulonglong)in_d1 & 0x7fffffff00000000) == 0 && local_30 == 0) ||
     (0x7ff00000 < (uVar2 | (-local_30 | local_30) >> 0x1f))) {
    return SUB84((in_d0 * in_d1) / (in_d0 * in_d1),0);
  }
  local_28 = SUB84(in_d0,0);
  iVar1 = (int)uStack_24 >> 0x1f;
  if (uVar7 <= uVar2) {
    if (local_28 < local_30 || uVar7 < uVar2) {
      return local_28;
    }
    if (local_28 == local_30) {
      return (uint)*(undefined8 *)(&DAT_41f51ba0 + iVar1 * -8);
    }
  }
  if (((ulonglong)in_d0 & 0x7ff0000000000000) == 0) {
    if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
      iVar6 = -0x413;
      for (uVar3 = local_28; 0 < (int)uVar3; uVar3 = uVar3 * 2) {
        iVar6 = iVar6 + -1;
      }
    }
    else {
      iVar6 = -0x3fe;
      for (iVar4 = uStack_24 * 0x800; 0 < iVar4; iVar4 = iVar4 * 2) {
        iVar6 = iVar6 + -1;
      }
    }
  }
  else {
    iVar6 = ((int)uVar7 >> 0x14) + -0x3ff;
  }
  if (((ulonglong)in_d1 & 0x7ff0000000000000) == 0) {
    if (((ulonglong)in_d1 & 0x7fffffff00000000) == 0) {
      iVar11 = -0x413;
      for (uVar3 = local_30; 0 < (int)uVar3; uVar3 = uVar3 * 2) {
        iVar11 = iVar11 + -1;
      }
    }
    else {
      iVar11 = -0x3fe;
      for (iVar4 = uStack_2c * 0x800; 0 < iVar4; iVar4 = iVar4 * 2) {
        iVar11 = iVar11 + -1;
      }
    }
  }
  else {
    iVar11 = ((int)uVar2 >> 0x14) + -0x3ff;
  }
  if (iVar6 < -0x3fe) {
    uVar3 = -iVar6 - 0x3fe;
    if ((int)uVar3 < 0x20) {
      uVar5 = local_28 << (uVar3 & 0xff);
      uVar7 = local_28 >> (iVar6 + 0x41eU & 0xff) | uVar7 << (uVar3 & 0xff);
    }
    else {
      uVar5 = 0;
      uVar7 = local_28 << (0xfbe2U - iVar6 & 0xff);
    }
  }
  else {
    uVar7 = uStack_24 & 0xfffff | 0x100000;
    uVar5 = local_28;
  }
  uVar3 = uVar5;
  uVar10 = local_30;
  if (iVar11 < -0x3fe) {
    uVar9 = -iVar11 - 0x3fe;
    if ((int)uVar9 < 0x20) {
      uVar10 = local_30 << (uVar9 & 0xff);
      local_30 = local_30 >> (iVar11 + 0x41eU & 0xff) | uVar2 << (uVar9 & 0xff);
      goto LAB_41f20958;
    }
    iVar6 = iVar6 - iVar11;
    if (iVar6 != 0) {
      uVar10 = 0;
    }
    local_30 = local_30 << (-iVar11 - 0x41eU & 0xff);
    if (iVar6 == 0) {
      local_30 = uVar7 - local_30;
      goto LAB_41f2099c;
    }
LAB_41f2095e:
    do {
      iVar4 = uVar7 - local_30;
      if (uVar5 < uVar10) {
        iVar4 = iVar4 + -1;
      }
      iVar8 = uVar5 - uVar10;
      uVar7 = uVar7 * 2 - ((int)uVar5 >> 0x1f);
      if (iVar4 < 0) {
        uVar5 = uVar5 << 1;
      }
      else {
        uVar5 = iVar8 * 2;
        uVar7 = iVar4 * 2 - (iVar8 >> 0x1f);
        if (iVar4 == 0 && iVar8 == 0) {
          return (uint)*(undefined8 *)(&DAT_41f51ba0 + iVar1 * -8);
        }
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar2 = uVar5 - uVar10;
    uVar3 = uVar5;
  }
  else {
    local_30 = uStack_2c & 0xfffff | 0x100000;
LAB_41f20958:
    uVar2 = uVar5 - uVar10;
    iVar6 = iVar6 - iVar11;
    if (iVar6 != 0) goto LAB_41f2095e;
  }
  local_30 = uVar7 - local_30;
  uVar5 = uVar2;
  if (uVar3 < uVar10) {
    local_30 = local_30 - 1;
  }
LAB_41f2099c:
  if (-1 < (int)local_30) {
    uVar7 = local_30;
    uVar3 = uVar5;
  }
  if (uVar7 == 0 && uVar3 == 0) {
    uVar3 = (uint)*(undefined8 *)(&DAT_41f51ba0 + iVar1 * -8);
  }
  else {
    for (; (int)uVar7 < 0x100000; uVar7 = uVar7 * 2 - iVar1) {
      iVar1 = (int)uVar3 >> 0x1f;
      iVar11 = iVar11 + -1;
      uVar3 = uVar3 << 1;
    }
    if (iVar11 < -0x3fe) {
      uVar2 = -iVar11 - 0x3fe;
      if ((int)uVar2 < 0x15) {
        uVar3 = uVar7 << (iVar11 + 0x41eU & 0xff) | uVar3 >> (uVar2 & 0xff);
      }
      else if ((int)uVar2 < 0x20) {
        uVar3 = uVar7 << (iVar11 + 0x41eU & 0xff) | uVar3 >> (uVar2 & 0xff);
      }
      else {
        uVar3 = (int)uVar7 >> (0xfbe2U - iVar11 & 0xff);
      }
    }
  }
  return uVar3;
}
