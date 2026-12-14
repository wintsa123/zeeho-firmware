// 功能：实现 sqrtf32：处理相关业务逻辑；调用 FUN_41f1b7b4、__sqrtf_finite，根据条件分支处理，返回处理结果。
// 名称：sqrtf32
// 地址：0x41f1b430
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float sqrtf32(float __x)

{
  float fVar1;

  if ((__x < 0.0) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(0x7e);
    return fVar1;
  }
  fVar1 = (float)__sqrtf_finite(__x);
  return fVar1;
}
