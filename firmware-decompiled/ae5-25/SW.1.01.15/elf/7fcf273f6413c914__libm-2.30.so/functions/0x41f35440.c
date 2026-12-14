// 功能：实现 __scalbf_finite：处理相关业务逻辑；调用 NAN、ABS、VectorSignedToFloat、FUN_41f3832c、rintf，根据条件分支处理，返回处理结果。
// 名称：__scalbf_finite
// 地址：0x41f35440
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __scalbf_finite(float param_1,float param_2)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  uint in_fpscr;
  float fVar2;

  if (!NAN(param_1)) {
    fVar2 = ABS(param_2);
    if (fVar2 < 3.4028235e+38) {
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar2 < 2.1474836e+09) << 0x1f;
      if (SUB41(uVar1 >> 0x1f,0) != NAN(fVar2)) {
        fVar2 = (float)VectorSignedToFloat((int)param_2,(byte)(uVar1 >> 0x16) & 3);
        if (fVar2 == param_2) {
          fVar2 = (float)FUN_41f3832c((int)param_2);
          return fVar2;
        }
      }
      fVar2 = rintf(param_2);
      if (fVar2 != param_2) {
        return (param_2 - param_2) / (param_2 - param_2);
      }
      if (param_2 <= 65000.0) {
        fVar2 = (float)FUN_41f3832c(param_1,0xffff0218,extraout_r1,extraout_r2,in_r3);
        return fVar2;
      }
      fVar2 = (float)FUN_41f3832c(param_1,65000,extraout_r1,extraout_r2,in_r3);
      return fVar2;
    }
    if (param_2 <= 0.0) {
      if (param_1 == 0.0) {
        return param_1;
      }
      return -param_1 / param_2;
    }
  }
  return param_1 * param_2;
}
