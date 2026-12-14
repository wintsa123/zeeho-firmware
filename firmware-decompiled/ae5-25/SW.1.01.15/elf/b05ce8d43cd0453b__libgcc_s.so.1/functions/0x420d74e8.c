// 功能：实现 __gnu_satfractsfhq：处理相关业务逻辑；调用 VectorFloatToSignedFixed，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsfhq
// 地址：0x420d74e8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractsfhq(float param_1)

{
  undefined4 uVar1;

  if (0.9999695 <= param_1) {
    return 0x7fff;
  }
  if (-1.0 < param_1) {
    uVar1 = VectorFloatToSignedFixed(param_1,0x20,0xf);
    return uVar1;
  }
  return 0x8000;
}
