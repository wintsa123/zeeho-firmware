// 功能：实现 __fmodf_finite：处理相关业务逻辑；调用 ABS，操作全局量 DAT_41f5ea08，根据条件分支处理，包含循环遍历。
// 名称：__fmodf_finite
// 地址：0x41f33110
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __fmodf_finite(float param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;

  fVar7 = ABS(param_2);
  fVar8 = ABS(param_1);
  if ((uint)fVar8 < 0x7f800000 && ((uint)fVar7 < 0x7f800001 && fVar7 != 0.0)) {
    if ((uint)fVar8 < (uint)fVar7) {
      return param_1;
    }
    iVar1 = (int)param_1 >> 0x1f;
    if (fVar8 == fVar7) {
      fVar7 = *(float *)(&DAT_41f5ea08 + iVar1 * -4);
    }
    else {
      if (((uint)param_1 & 0x7f800000) == 0) {
        iVar5 = -0x7e;
        for (iVar2 = (int)param_1 * 0x100; 0 < iVar2; iVar2 = iVar2 * 2) {
          iVar5 = iVar5 + -1;
        }
      }
      else {
        iVar5 = ((int)fVar8 >> 0x17) + -0x7f;
      }
      if (((uint)param_2 & 0x7f800000) == 0) {
        iVar2 = -0x7e;
        for (iVar3 = (int)param_2 << 8; -1 < iVar3; iVar3 = iVar3 << 1) {
          iVar2 = iVar2 + -1;
        }
      }
      else {
        iVar2 = ((int)fVar7 >> 0x17) + -0x7f;
      }
      if (iVar5 < -0x7e) {
        uVar6 = (int)fVar8 << (-iVar5 - 0x7eU & 0xff);
      }
      else {
        uVar6 = (uint)param_1 & 0x7fffff | 0x800000;
      }
      if (iVar2 < -0x7e) {
        uVar4 = (int)fVar7 << (-iVar2 - 0x7eU & 0xff);
      }
      else {
        uVar4 = (uint)param_2 & 0x7fffff | 0x800000;
      }
      for (iVar5 = iVar5 - iVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
        iVar3 = uVar6 - uVar4;
        uVar6 = uVar6 << 1;
        if ((-1 < iVar3) && (uVar6 = iVar3 * 2, iVar3 == 0)) {
          return *(float *)(&DAT_41f5ea08 + iVar1 * -4);
        }
      }
      if (-1 < (int)(uVar6 - uVar4)) {
        uVar6 = uVar6 - uVar4;
      }
      if (uVar6 == 0) {
        fVar7 = *(float *)(&DAT_41f5ea08 + iVar1 * -4);
      }
      else {
        for (; (int)uVar6 < 0x800000; uVar6 = uVar6 << 1) {
          iVar2 = iVar2 + -1;
        }
        if (iVar2 < -0x7e) {
          fVar7 = (float)((int)uVar6 >> (-iVar2 - 0x7eU & 0xff) | (uint)param_1 & 0x80000000);
        }
        else {
          fVar7 = (float)(uVar6 - 0x800000 | (uint)param_1 & 0x80000000 | (iVar2 + 0x7f) * 0x800000)
          ;
        }
      }
    }
  }
  else {
    fVar7 = (param_1 * param_2) / (param_1 * param_2);
  }
  return fVar7;
}
