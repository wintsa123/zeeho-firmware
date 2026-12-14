// 功能：实现 __yn_finite：处理相关业务逻辑；调用 __y0_finite、VectorSignedToFloat、__y1_finite、SCARRY4、SBORROW4，操作全局量 LAB_41f22716，根据条件分支处理，包含循环遍历。
// 名称：__yn_finite
// 地址：0x41f2262c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __yn_finite(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  double in_d0;
  double dVar11;
  undefined4 extraout_s1;
  int extraout_s1_00;
  int iVar12;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar13;
  double dVar14;
  double local_38;
  double local_30;

  uVar8 = SUB84(in_d0,0);
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x7ff00000 < (uVar1 | (-uVar8 | uVar8) >> 0x1f)) {
    return SUB84(in_d0 + in_d0,0);
  }
  if ((int)param_1 < 0) {
    uVar5 = -param_1;
    iVar6 = 1 - (param_1 * -2 & 2);
  }
  else {
    if (param_1 == 0) {
      uVar9 = __y0_finite();
      return uVar9;
    }
    iVar6 = 1;
    uVar5 = param_1;
  }
  if (uVar8 == 0 && ((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
    dVar11 = (double)VectorSignedToFloat(-iVar6,(byte)(in_fpscr >> 0x16) & 3);
    dVar11 = dVar11 / 0.0;
    goto LAB_41f22716;
  }
  if ((longlong)in_d0 < 0) {
    dVar11 = 0.0 / (in_d0 * 0.0);
    goto LAB_41f22716;
  }
  if ((in_fpscr & 0xc00000) == 0) {
    if (uVar5 != 1) goto joined_r0x41f2281c;
    uVar9 = __y1_finite();
    dVar11 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    dVar11 = dVar11 * (double)CONCAT44(extraout_s1_01,uVar9);
  }
  else {
    in_fpscr = 0;
    if (uVar5 == 1) {
      uVar9 = __y1_finite();
      dVar11 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      dVar11 = dVar11 * (double)CONCAT44(extraout_s1_02,uVar9);
    }
    else {
joined_r0x41f2281c:
      if (uVar1 == 0x7ff00000) {
        dVar11 = 0.0;
        goto LAB_41f22716;
      }
      if (uVar1 < 0x52d00000) {
        uVar9 = __y0_finite();
        uVar10 = __y1_finite();
        dVar11 = (double)CONCAT44(extraout_s1_00,uVar10);
        bVar7 = SCARRY4(extraout_s1_00,0x100000);
        iVar4 = extraout_s1_00 + 0x100000;
        if (extraout_s1_00 != -0x100000) {
          bVar7 = SBORROW4(uVar5,1);
          iVar4 = uVar5 - 1;
        }
        if ((extraout_s1_00 != -0x100000 && uVar5 != 1) && iVar4 < 0 == bVar7) {
          iVar4 = 1;
          dVar14 = (double)CONCAT44(extraout_s1,uVar9);
          do {
            dVar13 = dVar11;
            iVar2 = iVar4 << 1;
            iVar4 = iVar4 + 1;
            dVar11 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (dVar11 / in_d0) * dVar13 - dVar14;
            iVar12 = (int)((ulonglong)dVar11 >> 0x20);
            bVar7 = SCARRY4(iVar12,0x100000);
            iVar2 = iVar12 + 0x100000;
            if (iVar12 != -0x100000) {
              bVar7 = SBORROW4(iVar4,uVar5);
              iVar2 = iVar4 - uVar5;
            }
            dVar14 = dVar13;
          } while (iVar2 < 0 != bVar7);
        }
        if (1.79769313486232e+308 < ABS(dVar11)) {
          puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar3 = 0x22;
        }
      }
      else {
        uVar5 = uVar5 & 3;
        sincos(in_d0,&local_30,&local_38);
        if (uVar5 == 2) {
          local_30 = local_38 - local_30;
        }
        else if (uVar5 == 3) {
          local_30 = local_30 + local_38;
        }
        else {
          if (uVar5 == 1) {
            local_30 = -local_30;
          }
          local_30 = local_30 - local_38;
        }
        dVar11 = (local_30 * 0.5641895835477563) / SQRT(in_d0);
      }
      if (iVar6 != 1) {
        dVar11 = -dVar11;
      }
    }
  }
  dVar14 = 1.79769313486232e+308;
  if (1.79769313486232e+308 < ABS(dVar11)) {
    if ((longlong)dVar11 < 0) {
      dVar14 = -1.79769313486232e+308;
    }
    dVar11 = dVar14 * 1.79769313486232e+308;
  }
LAB_41f22716:
  return SUB84(dVar11,0);
}
