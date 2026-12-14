// 功能：实现 __gammaf_r_finite：处理相关业务逻辑；调用 ABS、rintf、NAN、FUN_41f355f4、FUN_41f3832c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__gammaf_r_finite
// 地址：0x41f357d4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __gammaf_r_finite(float param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int local_28;
  undefined4 local_24;

  if (ABS(param_1) == 0.0) {
    *param_2 = 0;
    return 1.0 / param_1;
  }
  if (((int)param_1 + 0x80000000U < 0x7f800000) && (fVar2 = rintf(param_1), fVar2 == param_1)) {
    *param_2 = 0;
    fVar2 = (param_1 - param_1) / (param_1 - param_1);
  }
  else if (param_1 == -INFINITY) {
    fVar2 = -NAN;
    *param_2 = 0;
  }
  else if (((uint)param_1 & 0x7f800000) == 0x7f800000) {
    fVar2 = param_1 + param_1;
    *param_2 = 0;
  }
  else if (NAN(param_1)) {
    if (0.0 < param_1) {
      *param_2 = 0;
      FUN_41f355f4(param_1,&local_24);
      fVar2 = (float)FUN_41f3832c(local_24);
      fVar3 = ABS(fVar2);
    }
    else if (-2.9802322e-08 <= param_1) {
      *param_2 = 0;
      fVar2 = 1.0 / param_1;
      fVar3 = ABS(fVar2);
    }
    else {
      fVar2 = truncf(param_1);
      fVar3 = truncf(fVar2 * 0.5);
      if (fVar2 == fVar3 + fVar3) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
      }
      *param_2 = iVar1;
      if (-42.0 < param_1) {
        fVar2 = fVar2 - param_1;
        if (0.5 < fVar2) {
          fVar2 = 1.0 - fVar2;
        }
        if (fVar2 <= 0.25) {
          fVar2 = sinf32(fVar2 * 3.1415927);
        }
        else {
          fVar2 = cosf32((0.5 - fVar2) * 3.1415927);
        }
        fVar3 = (float)FUN_41f355f4(&local_28);
        fVar2 = (float)FUN_41f3832c(3.1415927 / (-param_1 * fVar2 * fVar3),-local_28);
        fVar3 = ABS(fVar2);
      }
      else {
        fVar2 = 0.0;
        fVar3 = fVar2;
      }
    }
    fVar4 = 3.4028235e+38;
    if ((fVar3 <= 3.4028235e+38) || (param_1 == 0.0)) {
      if (fVar2 == 0.0) {
        if (-1 < *param_2) {
          fVar3 = 1.1754944e-38;
          if ((int)fVar2 < 0) {
            fVar3 = -1.1754944e-38;
          }
          return fVar3 * 1.1754944e-38;
        }
        fVar3 = 1.1754944e-38;
        if ((int)fVar2 < 0) {
          fVar3 = -1.1754944e-38;
        }
        fVar2 = -(-fVar3 * 1.1754944e-38);
      }
    }
    else if (*param_2 < 0) {
      if ((int)fVar2 < 0) {
        fVar4 = -3.4028235e+38;
      }
      fVar2 = -(-fVar4 * 3.4028235e+38);
    }
    else {
      if ((int)fVar2 < 0) {
        fVar4 = -3.4028235e+38;
      }
      fVar2 = fVar4 * 3.4028235e+38;
    }
  }
  else {
    *param_2 = 0;
    fVar2 = INFINITY;
  }
  return fVar2;
}
