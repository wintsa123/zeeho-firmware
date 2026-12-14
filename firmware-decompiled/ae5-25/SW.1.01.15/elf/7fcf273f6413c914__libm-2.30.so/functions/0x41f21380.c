// 功能：实现 __j0_finite：处理相关业务逻辑；调用 ABS、sincos、cosf32x、FUN_41f20d80、FUN_41f21058，根据条件分支处理，返回处理结果。
// 名称：__j0_finite
// 地址：0x41f21380
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __j0_finite(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double in_d0;
  uint uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double __x;
  double dVar5;
  double dVar6;
  double dVar7;
  double local_38;
  double local_30;

  uVar4 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar1 = uVar4 & 0x7fffffff;
  if (uVar1 < 0x7ff00000) {
    __x = ABS(in_d0);
    if (-1 < (int)(uVar4 << 1)) {
      if (0x3f1fffff < uVar1) {
        dVar5 = in_d0 * in_d0;
        dVar6 = dVar5 * dVar5;
        dVar7 = dVar5 * 0.015624999999999995 +
                (dVar5 * 1.8295404953270067e-06 - 0.00018997929423885472) * dVar6 +
                dVar6 * dVar6 * -4.618326885321032e-09;
        dVar6 = dVar5 * 0.015619102946489001 + 1.0 +
                (dVar5 * 5.135465502073181e-07 + 0.00011692678466333745) * dVar6 +
                dVar6 * dVar6 * 1.1661400333379e-09;
        if (uVar1 < 0x3ff00000) {
          return SUB84((dVar7 / dVar6 - 0.25) * dVar5 + 1.0,0);
        }
        return SUB84((dVar7 / dVar6) * dVar5 + (__x * 0.5 + 1.0) * (1.0 - __x * 0.5),0);
      }
      if (uVar1 < 0x3e400000) {
        return 0;
      }
      return SUB84(1.0 - __x * 0.25 * __x,0);
    }
    sincos(__x,&local_38,&local_30);
    dVar6 = local_38 - local_30;
    dVar5 = local_38 + local_30;
    if (uVar1 < 0x7fe00000) {
      dVar7 = cosf32x(__x + __x);
      if (local_38 * local_30 < 0.0) {
        dVar5 = -dVar7 / dVar6;
      }
      else {
        dVar6 = -dVar7 / dVar5;
      }
    }
    if (uVar1 < 0x48000001) {
      uVar2 = FUN_41f20d80(SUB84(__x,0));
      uVar3 = FUN_41f21058(SUB84(__x,0));
      uVar2 = SUB84(((dVar5 * (double)CONCAT44(extraout_s1,uVar2) -
                     dVar6 * (double)CONCAT44(extraout_s1_00,uVar3)) * 0.5641895835477563) /
                    SQRT(__x),0);
    }
    else {
      uVar2 = SUB84((dVar5 * 0.5641895835477563) / SQRT(__x),0);
    }
  }
  else {
    uVar2 = SUB84(1.0 / (in_d0 * in_d0),0);
  }
  return uVar2;
}
