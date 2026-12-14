// 功能：实现 __gnu_fractdfda：处理相关业务逻辑；调用 __aeabi_d2lz。
// 名称：__gnu_fractdfda
// 地址：0x420d5480
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __gnu_fractdfda(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;

  __aeabi_d2lz(SUB84(in_d0 * 2147483648.0,0),(int)((ulonglong)(in_d0 * 2147483648.0) >> 0x20),
               param_3,param_4,param_4);
  return;
}
