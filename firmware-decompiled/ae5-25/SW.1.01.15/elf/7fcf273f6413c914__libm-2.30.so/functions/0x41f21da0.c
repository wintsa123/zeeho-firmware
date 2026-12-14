// 功能：实现 __j1_finite：处理相关业务逻辑；调用 ABS、sincos、cosf32x、FUN_41f217a0、FUN_41f21a78，根据条件分支处理，返回处理结果。
// 名称：__j1_finite
// 地址：0x41f21da0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __j1_finite(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar3;
  undefined4 uVar4;
  double in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar5;
  uint uVar6;
  double __x;
  double dVar7;
  double dVar8;
  double local_40;
  double local_38;

  uVar6 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = uVar6 & 0x7fffffff;
  if (0x7fefffff < uVar2) {
    return SUB84(1.0 / in_d0,0);
  }
  if ((int)(uVar6 << 1) < 0) {
    __x = ABS(in_d0);
    sincos(__x,&local_40,&local_38);
    dVar8 = local_40 - local_38;
    dVar7 = -local_40 - local_38;
    if (uVar2 < 0x7fe00000) {
      dVar5 = cosf32x(__x + __x);
      if (0.0 < local_40 * local_38) {
        dVar8 = dVar5 / dVar7;
      }
      else {
        dVar7 = dVar5 / dVar8;
      }
    }
    if (uVar2 < 0x48000001) {
      uVar3 = FUN_41f217a0(SUB84(__x,0));
      uVar4 = FUN_41f21a78(SUB84(__x,0));
      dVar7 = ((dVar8 * (double)CONCAT44(extraout_s1,uVar3) -
               dVar7 * (double)CONCAT44(extraout_s1_00,uVar4)) * 0.5641895835477563) / SQRT(__x);
    }
    else {
      dVar7 = (dVar8 * 0.5641895835477563) / SQRT(__x);
    }
    if ((longlong)in_d0 < 0) {
      return SUB84(-dVar7,0);
    }
  }
  else if ((0x3e3fffff < uVar2) || (in_d0 + 1e+300 <= 1.0)) {
    dVar7 = in_d0 * in_d0;
    dVar8 = dVar7 * dVar7;
    dVar7 = (in_d0 * (dVar7 * -0.0625 +
                      (dVar7 * -1.599556310840356e-05 + 0.001407056669551897) * dVar8 +
                     dVar8 * dVar8 * 4.9672799960958445e-08)) /
            (dVar7 * 0.019153759953836346 + 1.0 +
             (dVar7 * 1.1771846404262368e-06 + 0.00018594678558863092) * dVar8 +
            (dVar7 * 1.2354227442613791e-11 + 5.0463625707621704e-09) * dVar8 * dVar8) + in_d0 * 0.5
    ;
  }
  else {
    dVar7 = in_d0 * 0.5;
    if (in_d0 != 0.0 && dVar7 == 0.0) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
  }
  return SUB84(dVar7,0);
}
