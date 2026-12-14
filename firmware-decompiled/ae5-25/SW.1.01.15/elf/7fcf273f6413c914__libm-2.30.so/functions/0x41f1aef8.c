// 功能：实现 ynf32：处理相关业务逻辑；调用 feraiseexcept、VectorSignedToFloat、FUN_41f1b7b4、__ynf_finite，操作全局量 LAB_41f1af28，根据条件分支处理，返回处理结果。
// 名称：ynf32
// 地址：0x41f1aef8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float ynf32(int param_1,float param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;

  uVar2 = in_fpscr & 0xfffffff;
  if ((1.4148476e+16 < param_2 || param_2 < 0.0) && (_LIB_VERSION != -1)) {
    if (param_2 < 0.0) {
      feraiseexcept(1);
      uVar1 = 0x71;
    }
    else if (param_2 == 0.0) {
      feraiseexcept(2);
      uVar1 = 0x70;
    }
    else {
      if (_LIB_VERSION == 2) goto LAB_41f1af28;
      uVar1 = 0x8b;
    }
    uVar4 = VectorSignedToFloat(param_1,(byte)(uVar2 >> 0x16) & 3);
    fVar3 = (float)FUN_41f1b7b4(uVar4,uVar1);
    return fVar3;
  }
LAB_41f1af28:
  fVar3 = (float)__ynf_finite(param_1);
  return fVar3;
}
