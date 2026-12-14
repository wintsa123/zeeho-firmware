// 功能：实现 __gamma_r_finite：处理相关业务逻辑；调用 rintl、NAN、FUN_41f23fa8、FUN_41f2d838、ABS，操作全局量 LAB_41f24318，根据条件分支处理，读写参数对象字段。
// 名称：__gamma_r_finite
// 地址：0x41f24208
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __gamma_r_finite(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  double in_d0;
  double dVar3;
  double dVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  uint uVar5;
  double dVar6;
  int local_34;
  undefined4 local_30 [2];

  uVar5 = (uint)((ulonglong)in_d0 >> 0x20);
  if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0 && SUB84(in_d0,0) == 0) {
    *param_1 = 0;
    return SUB84(1.0 / in_d0,0);
  }
  if ((longlong)in_d0 < 0) {
    if ((uVar5 < 0xfff00000) && (dVar3 = rintl(in_d0), dVar3 == in_d0)) {
      *param_1 = 0;
      dVar3 = (in_d0 - in_d0) / (in_d0 - in_d0);
      goto LAB_41f24318;
    }
    if (SUB84(in_d0,0) == 0 && uVar5 == 0xfff00000) {
      dVar3 = in_d0 - in_d0;
      *param_1 = 0;
      goto LAB_41f24318;
    }
  }
  if ((~uVar5 & 0x7ff00000) == 0) {
    dVar3 = in_d0 + in_d0;
    *param_1 = 0;
  }
  else if (NAN(in_d0)) {
    if (0.0 < in_d0) {
      *param_1 = 0;
      FUN_41f23fa8(local_30);
      uVar2 = FUN_41f2d838(local_30[0]);
      dVar3 = (double)CONCAT44(extraout_s1,uVar2);
      dVar4 = ABS(dVar3);
    }
    else if (-5.551115123125783e-17 <= in_d0) {
      *param_1 = 0;
      dVar3 = 1.0 / in_d0;
      dVar4 = ABS(dVar3);
    }
    else {
      dVar3 = truncf32x(in_d0);
      dVar4 = truncf32x(dVar3 * 0.5);
      if (dVar4 + dVar4 == dVar3) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
      }
      *param_1 = iVar1;
      if (-184.0 < in_d0) {
        dVar3 = dVar3 - in_d0;
        if (0.5 < dVar3) {
          dVar3 = 1.0 - dVar3;
        }
        if (dVar3 <= 0.25) {
          dVar3 = sin(dVar3 * 3.141592653589793);
        }
        else {
          dVar3 = cosf32x((0.5 - dVar3) * 3.141592653589793);
        }
        uVar2 = FUN_41f23fa8(SUB84(-in_d0,0),&local_34);
        uVar2 = FUN_41f2d838(SUB84(3.141592653589793 /
                                   (-in_d0 * dVar3 * (double)CONCAT44(extraout_s1_00,uVar2)),0),
                             -local_34);
        dVar3 = (double)CONCAT44(extraout_s1_01,uVar2);
        dVar4 = ABS(dVar3);
      }
      else {
        dVar3 = 0.0;
        dVar4 = dVar3;
      }
    }
    dVar6 = 1.79769313486232e+308;
    if ((dVar4 <= 1.79769313486232e+308) || (in_d0 == 0.0)) {
      if (dVar3 == 0.0) {
        if (-1 < *param_1) {
          dVar4 = 2.2250738585072014e-308;
          if ((longlong)dVar3 < 0) {
            dVar4 = -2.2250738585072014e-308;
          }
          return SUB84(dVar4 * 2.2250738585072014e-308,0);
        }
        dVar4 = 2.2250738585072014e-308;
        if ((longlong)dVar3 < 0) {
          dVar4 = -2.2250738585072014e-308;
        }
        dVar3 = -(-dVar4 * 2.2250738585072014e-308);
      }
    }
    else if (*param_1 < 0) {
      if ((longlong)dVar3 < 0) {
        dVar6 = -1.79769313486232e+308;
      }
      dVar3 = -(-dVar6 * 1.79769313486232e+308);
    }
    else {
      if ((longlong)dVar3 < 0) {
        dVar6 = -1.79769313486232e+308;
      }
      dVar3 = dVar6 * 1.79769313486232e+308;
    }
  }
  else {
    *param_1 = 0;
    dVar3 = 0.0;
  }
LAB_41f24318:
  return SUB84(dVar3,0);
}
