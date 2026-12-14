// 功能：实现 acoshf32：处理相关业务逻辑；调用 FUN_41f1b7b4、__acoshf_finite，根据条件分支处理，返回处理结果。
// 名称：acoshf32
// 地址：0x41f1a900
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float acoshf32(float __x)

{
  float fVar1;

  if ((__x < 1.0) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(0x81);
    return fVar1;
  }
  fVar1 = (float)__acoshf_finite(__x);
  return fVar1;
}
