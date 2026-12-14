// 功能：实现 j1f32x：处理相关业务逻辑；调用 ABS、FUN_41f185e0、__j1_finite，根据条件分支处理，返回处理结果。
// 名称：j1f32x
// 地址：0x41f17b88
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double j1f32x(double param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;

  if ((1.414847550405688e+16 < ABS(param_1)) && (_LIB_VERSION != 2 && _LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0(0x24);
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __j1_finite(SUB84(param_1,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}
