// 功能：实现 __gnu_satfractsfsa：处理相关业务逻辑；调用 VectorFloatToSignedFixed，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsfsa
// 地址：0x420d75f8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractsfsa(float param_1)

{
  undefined4 uVar1;

  if (65536.0 <= param_1) {
    return 0x7fffffff;
  }
  if (param_1 <= -65536.0) {
    return 0x80000000;
  }
  uVar1 = VectorFloatToSignedFixed(param_1,0x20,0xf);
  return uVar1;
}
