// 功能：实现 expm1f64：处理相关业务逻辑；调用 NAN、coprocessor_movefromRt、VectorSignedToFloat，操作全局量 LAB_41f26a2a、LAB_41f269e6，根据条件分支处理，返回处理结果。
// 名称：expm1f64
// 地址：0x41f269b0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double expm1f64(double __x)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double in_d16;
  double dVar4;
  double dVar5;
  double dVar6;

  uVar3 = (uint)((ulonglong)__x >> 0x20) & 0x7fffffff;
  if (uVar3 < 0x4043687a) {
    if (uVar3 < 0x3fd62e43) {
      if (uVar3 < 0x3c900000) {
        return __x - ((__x + 1e+300) - (__x + 1e+300));
      }
      uVar3 = 0;
      goto LAB_41f26a2a;
    }
    if (0x3ff0a2b1 < uVar3) {
      dVar4 = 0.5;
      if ((longlong)__x < 0) {
        dVar4 = -0.5;
      }
      goto LAB_41f269e6;
    }
    if ((longlong)__x < 0) {
      dVar4 = __x + 0.6931471803691238;
      uVar3 = 0xffffffff;
      dVar5 = -1.9082149292705877e-10;
    }
    else {
      dVar4 = __x - 0.6931471803691238;
      uVar3 = 1;
      dVar5 = 1.9082149292705877e-10;
    }
  }
  else {
    if (0x40862e41 < uVar3) {
      if (0x7fefffff < uVar3) {
        if (((ulonglong)__x & 0xfffff00000000) != 0 || SUB84(__x,0) != 0) {
          return __x + __x;
        }
        if ((longlong)__x < 0) {
          return -1.0;
        }
        return __x;
      }
      uVar3 = in_fpscr & 0xfffffff | (uint)(__x < 709.782712893384) << 0x1f |
              (uint)(__x == 709.782712893384) << 0x1e;
      in_fpscr = uVar3 | (uint)NAN(__x) << 0x1c;
      bVar1 = (byte)(uVar3 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        return INFINITY;
      }
    }
    if ((longlong)__x < 0) {
      return -1.0;
    }
    dVar4 = 0.5;
LAB_41f269e6:
    uVar3 = (uint)(longlong)(dVar4 + __x * 1.4426950408889634);
    dVar4 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = dVar4 * 1.9082149292705877e-10;
    dVar4 = __x - dVar4 * 0.6931471803691238;
  }
  __x = dVar4 - dVar5;
  in_d16 = (dVar4 - __x) - dVar5;
LAB_41f26a2a:
  dVar4 = __x * __x * 0.5;
  dVar5 = dVar4 * dVar4;
  dVar5 = dVar4 * -0.03333333333333313 + 1.0 +
          (dVar4 * -7.93650757867488e-05 + 0.0015873015872548146) * dVar5 +
          (dVar4 * -2.0109921818362437e-07 + 4.008217827329362e-06) * dVar5 * dVar5;
  dVar6 = 3.0 - __x * 0.5 * dVar5;
  dVar5 = ((dVar5 - dVar6) / (6.0 - __x * dVar6)) * dVar4;
  if (uVar3 == 0) {
    dVar4 = __x - (__x * dVar5 - dVar4);
  }
  else {
    dVar4 = ((dVar5 - in_d16) * __x - in_d16) - dVar4;
    if (uVar3 == 0xffffffff) {
      dVar4 = (__x - dVar4) * 0.5 - 0.5;
    }
    else if (uVar3 == 1) {
      if (-0.25 <= __x) {
        dVar4 = (__x - dVar4) + (__x - dVar4) + 1.0;
      }
      else {
        dVar4 = (dVar4 - (__x + 0.5)) * -2.0;
      }
    }
    else if (uVar3 + 1 < 0x3a) {
      if ((int)uVar3 < 0x14) {
        dVar4 = (double)((ulonglong)(0x3ff00000 - (0x200000 >> (uVar3 & 0xff))) << 0x20) -
                (dVar4 - __x);
        dVar4 = (double)(((ulonglong)((int)((ulonglong)dVar4 >> 0x20) + uVar3 * 0x100000) << 0x20) +
                        ((ulonglong)dVar4 & 0xffffffff));
      }
      else {
        dVar4 = (__x - (dVar4 + (double)((ulonglong)((0x3ff - uVar3) * 0x100000) << 0x20))) + 1.0;
        dVar4 = (double)(((ulonglong)((int)((ulonglong)dVar4 >> 0x20) + uVar3 * 0x100000) << 0x20) +
                        ((ulonglong)dVar4 & 0xffffffff));
      }
    }
    else {
      dVar4 = 1.0 - (dVar4 - __x);
      dVar4 = (double)(((ulonglong)((int)((ulonglong)dVar4 >> 0x20) + uVar3 * 0x100000) << 0x20) +
                      ((ulonglong)dVar4 & 0xffffffff)) - 1.0;
    }
  }
  return dVar4;
}
