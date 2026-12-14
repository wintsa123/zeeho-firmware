// 功能：实现 __divsc3：处理相关业务逻辑；调用 ABS、NAN、VectorSignedToFloat，操作全局量 LAB_420d1d7c、LAB_420d1e64，根据条件分支处理，读写参数对象字段。
// 名称：__divsc3
// 地址：0x420d1cd0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __divsc3(float param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  uint in_fpscr;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  fVar7 = ABS(param_3);
  fVar5 = ABS(param_4);
  if (fVar5 <= fVar7) {
    fVar8 = param_4 / param_3;
    fVar4 = param_3 + param_4 * fVar8;
    fVar6 = (param_1 + fVar8 * param_2) / fVar4;
    fVar4 = (param_2 - fVar8 * param_1) / fVar4;
  }
  else {
    fVar8 = param_3 / param_4;
    fVar4 = param_4 + param_3 * fVar8;
    fVar6 = (param_2 + param_1 * fVar8) / fVar4;
    fVar4 = (param_2 * fVar8 - param_1) / fVar4;
  }
  if (!NAN(fVar4) || !NAN(fVar6)) goto LAB_420d1d7c;
  if ((param_4 == 0.0 && param_3 == 0.0) && (!NAN(param_2) || !NAN(param_1))) {
    fVar4 = INFINITY;
    if ((int)param_3 < 0) {
      fVar4 = -INFINITY;
    }
    fVar6 = fVar4 * param_1;
    fVar4 = fVar4 * param_2;
    goto LAB_420d1d7c;
  }
  fVar8 = ABS(param_1);
  uVar2 = in_fpscr & 0xfffffff | (uint)(fVar8 < 3.4028235e+38) << 0x1f;
  if (fVar8 == 3.4028235e+38 || SUB41(uVar2 >> 0x1f,0) != NAN(fVar8)) {
    fVar3 = ABS(param_2);
    uVar2 = in_fpscr & 0xfffffff | (uint)(fVar3 < 3.4028235e+38) << 0x1f;
    if (fVar3 != 3.4028235e+38 && SUB41(uVar2 >> 0x1f,0) == NAN(fVar3)) goto LAB_420d1e64;
  }
  else {
LAB_420d1e64:
    uVar2 = uVar2 & 0xfffffff;
    if ((fVar7 <= 3.4028235e+38) && (fVar5 <= 3.4028235e+38)) {
      uVar1 = uVar2 | (uint)(fVar8 < 3.4028235e+38) << 0x1f;
      fVar7 = ABS(param_2);
      fVar5 = (float)VectorSignedToFloat((uint)(fVar8 != 3.4028235e+38 &&
                                               SUB41(uVar1 >> 0x1f,0) == NAN(fVar8)),
                                         (byte)(uVar1 >> 0x16) & 3);
      uVar2 = uVar2 | (uint)(fVar7 < 3.4028235e+38) << 0x1f;
      fVar5 = ABS(fVar5);
      if ((int)param_1 < 0) {
        fVar5 = -fVar5;
      }
      fVar7 = (float)VectorSignedToFloat((uint)(fVar7 != 3.4028235e+38 &&
                                               SUB41(uVar2 >> 0x1f,0) == NAN(fVar7)),
                                         (byte)(uVar2 >> 0x16) & 3);
      fVar7 = ABS(fVar7);
      if ((int)param_2 < 0) {
        fVar7 = -fVar7;
      }
      fVar6 = (param_4 * fVar7 + param_3 * fVar5) * INFINITY;
      fVar4 = (param_3 * fVar7 - param_4 * fVar5) * INFINITY;
      goto LAB_420d1d7c;
    }
  }
  uVar1 = (uint)(fVar7 <= 3.4028235e+38);
  if (3.4028235e+38 < fVar5) {
    uVar1 = 0;
  }
  if (((uVar1 == 0) && (fVar8 < 3.4028235e+38)) &&
     (uVar2 = uVar2 & 0xfffffff | (uint)(ABS(param_2) == 3.4028235e+38) << 0x1e,
     uVar1 = uVar2 | (uint)(3.4028235e+38 <= ABS(param_2)) << 0x1d,
     !(bool)((byte)(uVar1 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0))) {
    fVar7 = (float)VectorSignedToFloat(fVar7 <= 3.4028235e+38 ^ 1,(byte)(uVar1 >> 0x16) & 3);
    fVar7 = ABS(fVar7);
    fVar5 = (float)VectorSignedToFloat(fVar5 <= 3.4028235e+38 ^ 1,(byte)(uVar1 >> 0x16) & 3);
    fVar5 = ABS(fVar5);
    if ((int)param_3 < 0) {
      fVar7 = -fVar7;
    }
    if ((int)param_4 < 0) {
      fVar5 = -fVar5;
    }
    fVar6 = (param_2 * fVar5 + param_1 * fVar7) * 0.0;
    fVar4 = (param_2 * fVar7 - param_1 * fVar5) * 0.0;
  }
LAB_420d1d7c:
  return CONCAT44(fVar4,fVar6);
}
