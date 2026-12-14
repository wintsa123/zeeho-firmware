// 功能：实现 erf：处理相关业务逻辑；调用 ABS、expf64、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：erf
// 地址：0x41f25f20
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double erf(double param_1)

{
  uint uVar1;
  uint in_fpscr;
  uint uVar3;
  double dVar2;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;

  uVar3 = (uint)((ulonglong)param_1 >> 0x20);
  uVar1 = uVar3 & 0x7fffffff;
  if (uVar1 < 0x7ff00000) {
    if (uVar1 < 0x3feb0000) {
      if (0x3e2fffff < uVar1) {
        dVar6 = param_1 * param_1;
        dVar2 = dVar6 * dVar6;
        return param_1 + ((dVar6 * -0.3250421072470015 + 0.12837916709551256 +
                           (dVar6 * -0.005770270296489442 - 0.02848174957559851) * dVar2 +
                          dVar2 * dVar2 * -2.3763016656650163e-05) /
                         (dVar6 * 0.39791722395915535 + 1.0 +
                          (dVar6 * 0.005081306281875766 + 0.0650222499887673) * dVar2 +
                         (dVar6 * -3.960228278775368e-06 + 0.00013249473800432164) * dVar2 * dVar2))
                         * param_1;
      }
      if (((ulonglong)param_1 & 0x7f80000000000000) != 0) {
        return param_1 + param_1 * 0.1283791670955126;
      }
      dVar2 = (param_1 * 2.0540666735282014 + param_1 * 16.0) * 0.0625;
    }
    else if (uVar1 < 0x3ff40000) {
      dVar2 = ABS(param_1) - 1.0;
      dVar4 = dVar2 * dVar2;
      dVar5 = dVar4 * dVar4;
      dVar6 = (dVar2 * 0.41485611868374833 - 0.0023621185607526594) +
              (dVar2 * 0.31834661990116175 - 0.3722078760357013) * dVar4 +
              (dVar2 * 0.035478304325618236 - 0.11089469428239668) * dVar5 +
              dVar4 * dVar5 * -0.002166375594868791;
      dVar2 = dVar2 * 0.10642088040084423 + 1.0 +
              (dVar2 * 0.07182865441419627 + 0.540397917702171) * dVar4 +
              (dVar2 * 0.01363708391202905 + 0.12617121980876164) * dVar5 +
              dVar4 * dVar5 * 0.011984499846799107;
      if ((longlong)param_1 < 0) {
        dVar2 = -0.8450629115104675 - dVar6 / dVar2;
      }
      else {
        dVar2 = dVar6 / dVar2 + 0.8450629115104675;
      }
    }
    else if (uVar1 < 0x40180000) {
      dVar2 = ABS(param_1);
      dVar6 = 1.0 / (param_1 * param_1);
      if (uVar1 < 0x4006db6e) {
        dVar5 = dVar6 * dVar6;
        dVar7 = dVar5 * dVar5;
        dVar4 = (dVar6 * -0.6938585727071818 - 0.009864944034847148) +
                (dVar6 * -62.375332450326006 - 10.558626225323291) * dVar5 +
                (dVar6 * -184.60509290671104 - 162.39666946257347) * dVar7 +
                (dVar6 * -9.814329344169145 - 81.2874355063066) * dVar5 * dVar7;
        dVar6 = dVar6 * 19.651271667439257 + 1.0 +
                (dVar6 * 434.56587747522923 + 137.65775414351904) * dVar5 +
                (dVar6 * 429.00814002756783 + 645.3872717332679) * dVar7 +
                (dVar6 * 6.570249770319282 + 108.63500554177944) * dVar5 * dVar7 +
                dVar7 * dVar7 * -0.0604244152148581;
      }
      else {
        dVar5 = dVar6 * dVar6;
        dVar7 = dVar5 * dVar5;
        dVar4 = (dVar6 * -0.799283237680523 - 0.0098649429247001) +
                (dVar6 * -160.63638485582192 - 17.757954917754752) * dVar5 +
                (dVar6 * -1025.0951316110772 - 637.5664433683896) * dVar7 +
                dVar5 * dVar7 * -483.5191916086514;
        dVar6 = dVar6 * 30.33806074348246 + 1.0 +
                (dVar6 * 1536.729586084437 + 325.7925129965739) * dVar5 +
                (dVar6 * 2553.0504064331644 + 3199.8582195085955) * dVar7 +
                (dVar6 * -22.44095244658582 + 474.52854120695537) * dVar5 * dVar7;
      }
      dVar5 = (double)((ulonglong)dVar2 & 0xffffffff00000000);
      dVar7 = expf64(-(dVar5 * dVar5) + -0.5625);
      dVar6 = expf64(dVar4 / dVar6 + (dVar5 - dVar2) * (dVar2 + dVar5));
      dVar2 = (dVar7 * dVar6) / dVar2;
      if ((longlong)param_1 < 0) {
        dVar2 = dVar2 - 1.0;
      }
      else {
        dVar2 = 1.0 - dVar2;
      }
    }
    else if ((longlong)param_1 < 0) {
      dVar2 = -1.0;
    }
    else {
      dVar2 = 1.0;
    }
  }
  else {
    dVar2 = (double)VectorSignedToFloat(((int)uVar3 >> 0x1f) * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    dVar2 = dVar2 + 1.0 / param_1;
  }
  return dVar2;
}
