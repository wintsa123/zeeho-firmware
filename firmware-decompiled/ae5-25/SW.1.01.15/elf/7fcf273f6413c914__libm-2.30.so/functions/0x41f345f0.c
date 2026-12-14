// 功能：实现 __ynf_finite：处理相关业务逻辑；调用 ABS、__y0f_finite、VectorSignedToFloat、__y1f_finite、SCARRY4，操作全局量 LAB_41f346ca，根据条件分支处理，包含循环遍历。
// 名称：__ynf_finite
// 地址：0x41f345f0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __ynf_finite(float param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar8;
  float fVar9;
  double dVar10;

  fVar3 = ABS(param_1);
  if (0x7f800000 < (uint)fVar3) {
    return param_1 + param_1;
  }
  if (param_2 < 0) {
    iVar5 = -param_2;
    iVar6 = 1 - (param_2 * -2 & 2U);
  }
  else {
    if (param_2 == 0) {
      fVar3 = (float)__y0f_finite();
      return fVar3;
    }
    iVar6 = 1;
    iVar5 = param_2;
  }
  if (fVar3 == 0.0) {
    fVar3 = (float)VectorSignedToFloat(-iVar6,(byte)(in_fpscr >> 0x16) & 3);
    return fVar3 / 0.0;
  }
  if ((int)param_1 < 0) {
    return 0.0 / (param_1 * 0.0);
  }
  if ((in_fpscr & 0xc00000) == 0) {
    if (iVar5 == 1) {
      fVar8 = (float)__y1f_finite();
      fVar3 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = fVar3 * fVar8;
      fVar8 = ABS(fVar3);
      goto LAB_41f346ca;
    }
  }
  else {
    in_fpscr = 0;
    if (iVar5 == 1) {
      fVar8 = (float)__y1f_finite();
      fVar3 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = fVar3 * fVar8;
      fVar8 = ABS(fVar3);
      goto LAB_41f346ca;
    }
  }
  if (fVar3 == INFINITY) {
    return 0.0;
  }
  fVar8 = (float)__y0f_finite();
  fVar3 = (float)__y1f_finite();
  bVar7 = SCARRY4((int)fVar3,0x800000);
  iVar4 = (int)fVar3 + 0x800000;
  if (fVar3 != -INFINITY) {
    bVar7 = SBORROW4(iVar5,1);
    iVar4 = iVar5 + -1;
  }
  if ((fVar3 != -INFINITY && iVar5 != 1) && iVar4 < 0 == bVar7) {
    iVar4 = 1;
    do {
      fVar9 = fVar3;
      iVar1 = iVar4 << 1;
      iVar4 = iVar4 + 1;
      dVar10 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)((dVar10 / (double)param_1) * (double)fVar9 - (double)fVar8);
      bVar7 = SCARRY4((int)fVar3,0x800000);
      iVar1 = (int)fVar3 + 0x800000;
      if (fVar3 != -INFINITY) {
        bVar7 = SBORROW4(iVar4,iVar5);
        iVar1 = iVar4 - iVar5;
      }
      fVar8 = fVar9;
    } while (iVar1 < 0 != bVar7);
  }
  fVar8 = ABS(fVar3);
  if (3.4028235e+38 < fVar8) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x22;
  }
  if (iVar6 != 1) {
    fVar3 = -fVar3;
  }
LAB_41f346ca:
  fVar9 = 3.4028235e+38;
  if (3.4028235e+38 < fVar8) {
    if ((int)fVar3 < 0) {
      fVar9 = -3.4028235e+38;
    }
    fVar3 = fVar9 * 3.4028235e+38;
  }
  return fVar3;
}
