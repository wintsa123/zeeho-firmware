// 功能：检查 Convert_valid_line。
// 名称：checkConvert_valid_line
// 地址：0x17060
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 checkConvert_valid_line(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;

  uVar6 = *param_1;
  if ((int)uVar6 < 0) {
    if ((int)param_1[2] < 0) {
      return 0;
    }
    uVar4 = param_1[1];
    uVar1 = param_1[3];
    if (-1 < (int)uVar4) goto LAB_00017082;
LAB_00017174:
    if ((int)uVar1 < 0) {
      return 0;
    }
joined_r0x00017092:
    if ((int)uVar6 < 0) {
LAB_0001717c:
      uVar5 = param_1[2];
      uVar2 = uVar5 - uVar6;
      iVar7 = uVar1 - uVar4;
      if (iVar7 == 0 || uVar2 == 0) goto LAB_00017190;
      fVar9 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      *param_1 = 0;
      fVar11 = (float)VectorSignedToFloat(-uVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = fVar9 / fVar10;
      fVar10 = fVar10 / fVar9;
      uVar3 = (int)(fVar11 * fVar8) + uVar4;
      param_1[1] = uVar3;
      uVar2 = 0;
      goto joined_r0x000170f0;
    }
    uVar5 = param_1[2];
  }
  else {
    if ((0xffff < (int)uVar6) && (0xffff < (int)param_1[2])) {
      return 0;
    }
    uVar4 = param_1[1];
    uVar1 = param_1[3];
    if ((int)uVar4 < 0) goto LAB_00017174;
LAB_00017082:
    if (0xffff < (int)uVar4) {
      if (0xffff < (int)uVar1) {
        return 0;
      }
      goto joined_r0x00017092;
    }
    if ((int)uVar6 < 0) goto LAB_0001717c;
    uVar5 = param_1[2];
    if (uVar1 < 0x10000 && ((int)uVar6 < 0x10000 && uVar5 < 0x10000)) {
      return 1;
    }
  }
  uVar2 = uVar5 - uVar6;
  iVar7 = uVar1 - uVar4;
  if (iVar7 == 0 || uVar2 == 0) {
LAB_00017190:
    if (uVar2 == 0) {
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
      if (0xfffe < (int)uVar4) {
        uVar4 = 0xffff;
      }
      if (0xfffe < (int)uVar1) {
        uVar1 = 0xffff;
      }
      param_1[1] = uVar4;
      param_1[3] = uVar1;
    }
    if (iVar7 != 0) {
      return 1;
    }
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    if (0xfffe < (int)uVar6) {
      uVar6 = 0xffff;
    }
    if (0xfffe < (int)uVar5) {
      uVar5 = 0xffff;
    }
    *param_1 = uVar6;
    param_1[2] = uVar5;
    return 1;
  }
  fVar9 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = uVar2;
  if ((int)uVar6 < 0x10000) {
    uVar3 = uVar4;
  }
  fVar10 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = fVar9 / fVar10;
  fVar10 = fVar10 / fVar9;
  uVar2 = uVar6;
  if (0xffff < (int)uVar6) {
    uVar2 = 0xffff;
    *param_1 = 0xffff;
    fVar9 = (float)VectorSignedToFloat(uVar6 - 0xffff,(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = uVar4 - (int)(fVar9 * fVar8);
    param_1[1] = uVar3;
  }
joined_r0x000170f0:
  if ((int)uVar3 < 0) {
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    param_1[1] = 0;
    fVar9 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = (int)(fVar9 * fVar10) + uVar2;
    *param_1 = uVar2;
  }
  else if (0xffff < (int)uVar3) {
    param_1[1] = 0xffff;
    fVar9 = (float)VectorSignedToFloat(uVar4 - 0xffff,(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = uVar2 - (int)(fVar9 * fVar10);
    *param_1 = uVar2;
  }
  if (0xffff < uVar2) {
    return 0;
  }
  if ((int)uVar5 < 0) {
    iVar7 = -uVar5;
    uVar5 = 0;
    param_1[2] = 0;
    fVar9 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    uVar6 = (int)(fVar9 * fVar8) + uVar1;
    param_1[3] = uVar6;
  }
  else {
    uVar6 = uVar1;
    if (0xffff < (int)uVar5) {
      param_1[2] = 0xffff;
      fVar9 = (float)VectorSignedToFloat(uVar5 - 0xffff,(byte)(in_fpscr >> 0x16) & 3);
      uVar6 = uVar1 - (int)(fVar9 * fVar8);
      param_1[3] = uVar6;
      uVar5 = 0xffff;
    }
  }
  if ((int)uVar6 < 0) {
    if ((int)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    param_1[3] = 0;
    fVar8 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = (int)(fVar8 * fVar10) + uVar5;
    param_1[2] = uVar5;
  }
  else {
    if ((int)uVar6 < 0x10000) {
      return 1;
    }
    param_1[3] = 0xffff;
    fVar8 = (float)VectorSignedToFloat(uVar1 - 0xffff,(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = uVar5 - (int)(fVar8 * fVar10);
    param_1[2] = uVar5;
  }
  if (uVar5 < 0x10000) {
    return 1;
  }
  return 0;
}
