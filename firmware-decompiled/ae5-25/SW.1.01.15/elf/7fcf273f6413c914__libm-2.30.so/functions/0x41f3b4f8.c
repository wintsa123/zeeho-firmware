// 功能：实现 cexpf32：处理相关业务逻辑；调用 NAN、ABS、feraiseexcept、sincosf32、VectorSignedToFloat，操作全局量 LAB_41f3b5cc、LAB_41f3b6a0，根据条件分支处理，返回处理结果。
// 名称：cexpf32
// 地址：0x41f3b4f8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float cexpf32(float __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  float fVar4;
  float in_s1;
  float fVar5;
  float local_24;
  float local_20;
  float local_1c [2];

  if (NAN(ABS(__z))) {
    fVar5 = ABS(in_s1);
    if (NAN(fVar5)) {
      return NAN;
    }
    if (((fVar5 <= 3.4028235e+38) && (fVar5 < 1.1754944e-38)) && (in_s1 == 0.0)) {
      return NAN;
    }
LAB_41f3b5cc:
    feraiseexcept(1);
    return NAN;
  }
  if (3.4028235e+38 < ABS(__z)) {
    fVar5 = ABS(in_s1);
    if (3.4028235e+38 < fVar5) {
      if ((int)__z < 0) {
        return 0.0;
      }
      return INFINITY;
    }
    if (fVar5 < 1.1754944e-38) {
      if (in_s1 == 0.0) {
        if ((int)__z < 0) {
          return 0.0;
        }
        return INFINITY;
      }
      fVar4 = INFINITY;
      if ((int)__z < 0) {
        fVar4 = 0.0;
      }
    }
    else {
      fVar4 = 0.0;
      if (-1 < (int)__z) {
        fVar4 = INFINITY;
      }
    }
    if (fVar5 <= 1.1754944e-38) {
      local_1c[0] = 1.0;
    }
    else {
      sincosf32(in_s1,&local_20,local_1c);
    }
    if ((int)local_1c[0] < 0) {
      return -ABS(fVar4);
    }
    return ABS(fVar4);
  }
  fVar5 = ABS(in_s1);
  if (3.4028235e+38 < fVar5) goto LAB_41f3b5cc;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 1.1754944e-38) << 0x1f |
          (uint)(fVar5 == 1.1754944e-38) << 0x1e;
  uVar3 = uVar1 | (uint)NAN(fVar5) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
    local_20 = 1.0;
    local_24 = in_s1;
  }
  else {
    sincosf32(in_s1,&local_24,&local_20);
  }
  fVar5 = (float)VectorSignedToFloat(0x58,(byte)(uVar3 >> 0x16) & 3);
  if (fVar5 < __z) {
    fVar4 = expf32(fVar5);
    __z = __z - fVar5;
    local_24 = fVar4 * local_24;
    local_20 = fVar4 * local_20;
    if (__z <= fVar5) goto LAB_41f3b6a0;
    local_24 = local_24 * fVar4;
    local_20 = local_20 * fVar4;
    __z = __z - fVar5;
  }
  if (fVar5 < __z) {
    return local_20 * 3.4028235e+38;
  }
LAB_41f3b6a0:
  fVar5 = expf32(__z);
  return fVar5 * local_20;
}
