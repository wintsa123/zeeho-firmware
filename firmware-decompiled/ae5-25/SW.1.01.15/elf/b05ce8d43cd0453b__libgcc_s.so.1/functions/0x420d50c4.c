// 功能：实现 __gnu_fractudasf：处理相关业务逻辑；调用 __floatundisf，返回处理结果。
// 名称：__gnu_fractudasf
// 地址：0x420d50c4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

float __gnu_fractudasf(void)

{
  float fVar1;

  fVar1 = (float)__floatundisf();
  return fVar1 * 2.3283064e-10;
}
