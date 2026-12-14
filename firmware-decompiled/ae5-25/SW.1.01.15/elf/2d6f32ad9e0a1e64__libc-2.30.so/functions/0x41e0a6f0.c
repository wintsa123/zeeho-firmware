// 功能：实现 __gnu_mcount_nc：处理相关业务逻辑；调用 FUN_41e09fc0。
// 名称：__gnu_mcount_nc
// 地址：0x41e0a6f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined8
__gnu_mcount_nc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  uint unaff_lr;

  FUN_41e09fc0(param_5,unaff_lr & 0xfffffffe);
  return CONCAT44(param_2,param_1);
}
