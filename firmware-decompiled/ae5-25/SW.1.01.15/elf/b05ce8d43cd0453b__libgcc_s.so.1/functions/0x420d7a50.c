// 功能：实现 __gnu_satfractdfda：处理相关业务逻辑；调用 __aeabi_d2lz，根据条件分支处理。
// 名称：__gnu_satfractdfda
// 地址：0x420d7a50
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8
__gnu_satfractdfda(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;
  undefined8 uVar1;

  if (4294967296.0 <= in_d0) {
    return 0x7fffffffffffffff;
  }
  if (in_d0 <= -4294967296.0) {
    return 0x8000000000000000;
  }
  uVar1 = __aeabi_d2lz(SUB84(in_d0 * 2147483648.0,0),
                       (int)((ulonglong)(in_d0 * 2147483648.0) >> 0x20),param_3,param_4,param_4);
  return uVar1;
}
