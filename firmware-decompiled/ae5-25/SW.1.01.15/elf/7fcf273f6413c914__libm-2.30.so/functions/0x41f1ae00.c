// 功能：实现 y1f32：处理相关业务逻辑；调用 feraiseexcept、FUN_41f1b7b4、__y1f_finite，操作全局量 LAB_41f1ae34，根据条件分支处理，返回处理结果。
// 名称：y1f32
// 地址：0x41f1ae00
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float y1f32(float param_1)

{
  undefined4 uVar1;
  undefined4 in_r1;
  undefined4 in_r3;
  float fVar2;

  if ((1.4148476e+16 < param_1 || param_1 <= 0.0) && (_LIB_VERSION + 1 != 0)) {
    if (param_1 < 0.0) {
      feraiseexcept(1);
      uVar1 = 0x6f;
    }
    else {
      if (param_1 != 0.0) {
        if (_LIB_VERSION != 2) {
          fVar2 = (float)FUN_41f1b7b4(param_1,param_1,0x89,in_r1,_LIB_VERSION + 1,in_r3);
          return fVar2;
        }
        goto LAB_41f1ae34;
      }
      feraiseexcept(2);
      uVar1 = 0x6e;
    }
    fVar2 = (float)FUN_41f1b7b4(param_1,param_1,uVar1);
    return fVar2;
  }
LAB_41f1ae34:
  fVar2 = (float)__y1f_finite(param_1);
  return fVar2;
}
