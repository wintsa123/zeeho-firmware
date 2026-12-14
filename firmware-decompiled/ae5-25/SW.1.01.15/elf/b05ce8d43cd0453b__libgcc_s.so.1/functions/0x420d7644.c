// 功能：实现 __gnu_satfractsfda：处理相关业务逻辑；调用 __fixsfdi，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsfda
// 地址：0x420d7644
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractsfda(float param_1)

{
  undefined8 uVar1;

  if (4.2949673e+09 <= param_1) {
    return 0x7fffffffffffffff;
  }
  if (param_1 <= -4.2949673e+09) {
    return 0x8000000000000000;
  }
  uVar1 = __fixsfdi(param_1 * 2.1474836e+09);
  return uVar1;
}
