// 功能：实现 __gnu_fractdfuda：处理相关业务逻辑；调用 __fixunsdfdi。
// 名称：__gnu_fractdfuda
// 地址：0x420d5560
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __gnu_fractdfuda(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;

  __fixunsdfdi(SUB84(in_d0 * 4294967296.0,0),(int)((ulonglong)(in_d0 * 4294967296.0) >> 0x20),
               param_3,param_4,param_4);
  return;
}
