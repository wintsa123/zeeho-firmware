// 功能：实现 powf32：处理相关业务逻辑；调用 ABS、FUN_41f4025c、FUN_41f40280、VectorSignedToFloat、FUN_41f40250，操作全局量 LAB_41f35036、LAB_41f3521e，根据条件分支处理，返回处理结果。
// 名称：powf32
// 地址：0x41f35008
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float powf32(float __x,float __y)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;

  uVar5 = (int)__y * 2;
  fVar7 = __x;
  if ((int)__x - 0x800000U < 0x7f000000) {
    if (uVar5 - 1 < 0xfeffffff) {
      iVar3 = 0;
      goto LAB_41f35036;
    }
    if ((uVar5 != 0) && (fVar7 = __y, __x != 1.0)) goto LAB_41f3521e;
  }
  else {
    if (uVar5 - 1 < 0xfeffffff) {
      if (0xfefffffe < (int)__x * 2 - 1U) {
        fVar7 = __x * __x;
        if ((((int)__x < 0) && (((uint)ABS(__y) >> 0x17) - 0x7f < 0x18)) &&
           (uVar5 = 1 << (0x96 - ((uint)ABS(__y) >> 0x17) & 0xff), (uVar5 - 1 & (uint)__y) == 0)) {
          uVar4 = 0;
          if ((uVar5 & (uint)__y) != 0) {
            fVar7 = -fVar7;
            uVar4 = 1;
          }
        }
        else {
          uVar4 = 0;
        }
        if ((int)__x * 2 == 0) {
          if ((int)__y < 0) {
            fVar7 = (float)FUN_41f4025c(uVar4);
            return fVar7;
          }
          return fVar7;
        }
        if ((int)__y < 0) {
          return 1.0 / fVar7;
        }
        return fVar7;
      }
      if ((int)__x < 0) {
        uVar5 = (uint)ABS(__y) >> 0x17;
        if (uVar5 < 0x7f) {
LAB_41f3520c:
          fVar7 = (float)FUN_41f40280(__x);
          return fVar7;
        }
        if (uVar5 < 0x97) {
          uVar5 = 1 << (0x96 - uVar5 & 0xff);
          if ((uVar5 - 1 & (uint)__y) != 0) goto LAB_41f3520c;
          iVar3 = 0;
          if ((uVar5 & (uint)__y) != 0) {
            iVar3 = 0x10000;
          }
        }
        else {
          iVar3 = 0;
        }
        fVar7 = ABS(__x);
      }
      else {
        iVar3 = 0;
      }
      if ((uint)fVar7 < 0x800000) {
        fVar7 = (float)((int)ABS(__x * 8388608.0) + 0xf4800000);
      }
LAB_41f35036:
      uVar5 = (int)fVar7 + 0xc0cd0000;
      iVar1 = ((uVar5 & 0x7fffff) >> 0x13) * 0x10;
      dVar9 = (double)(float)((int)fVar7 - (uVar5 & 0xff800000)) *
              *(double *)(&DAT_41f63cb8 + iVar1) - 1.0;
      dVar8 = (double)VectorSignedToFloat((int)uVar5 >> 0x17,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = dVar9 * dVar9;
      dVar8 = (dVar8 + *(double *)(&DAT_41f63cc0 + iVar1) + dVar9 * 1.4426950408774342 +
               (dVar9 * 0.480898481472577 + -0.7213474675006291) * dVar10 +
              (dVar9 * 0.288457581109214 + -0.36092606229713164) * dVar10 * dVar10) * (double)__y;
      if (0x80be < ((uint)((ulonglong)dVar8 >> 0x2f) & 0xffff)) {
        if (127.99999995700433 < dVar8) {
          fVar7 = (float)FUN_41f40250();
          return fVar7;
        }
        if (dVar8 <= -150.0) {
          fVar7 = (float)FUN_41f40238();
          return fVar7;
        }
        if (dVar8 < -149.0) {
          fVar7 = (float)FUN_41f40244();
          return fVar7;
        }
      }
      uVar5 = SUB84(dVar8 + 211106232532992.0,0);
      dVar8 = dVar8 - ((dVar8 + 211106232532992.0) - 211106232532992.0);
      dVar9 = (double)VectorAdd((ulonglong)((uVar5 + iVar3) * 0x8000) << 0x20,
                                *(undefined8 *)(&DAT_41f63930 + (uVar5 & 0x1f) * 8),8);
      return (float)((dVar8 * 0.6931471806916203 + 1.0 +
                     (dVar8 * 0.05550361559341535 + 0.2402284522445722) * dVar8 * dVar8) * dVar9);
    }
    if (uVar5 != 0) {
LAB_41f3521e:
      uVar6 = (int)__x * 2;
      uVar2 = uVar6;
      if (uVar6 < 0xff000001) {
        uVar2 = uVar5;
      }
      if (uVar2 == 0xff000000) {
        if (uVar6 == 0x7f000000) {
          return 1.0;
        }
        if ((uint)(0x7effffff < uVar6) == -((int)~(uint)__y >> 0x1f)) {
          return __y * __y;
        }
        return 0.0;
      }
      goto LAB_41f3522c;
    }
  }
  if (((uint)fVar7 ^ 0x400000) * 2 < 0xff800001) {
    return 1.0;
  }
LAB_41f3522c:
  return __x + __y;
}
