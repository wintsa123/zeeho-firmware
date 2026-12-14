// 功能：实现 __gnu_satfractdfuda：处理相关业务逻辑；调用 __fixunsdfdi，根据条件分支处理。
// 名称：__gnu_satfractdfuda
// 地址：0x420d7c60
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4
__gnu_satfractdfuda(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  double in_d0;

  if (4294967296.0 <= in_d0) {
    return 0xffffffff;
  }
  if (0.0 < in_d0) {
    uVar1 = __fixunsdfdi(SUB84(in_d0 * 4294967296.0,0),
                         (int)((ulonglong)(in_d0 * 4294967296.0) >> 0x20),param_3,param_4,param_4);
    return uVar1;
  }
  return 0;
}
