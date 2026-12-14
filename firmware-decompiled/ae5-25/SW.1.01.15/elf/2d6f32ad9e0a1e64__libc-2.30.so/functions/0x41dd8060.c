// 功能：实现 __isoc99_fwscanf：处理相关业务逻辑；调用 FUN_41dac058。
// 名称：__isoc99_fwscanf
// 地址：0x41dd8060
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __isoc99_fwscanf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_41dac058(param_1,param_2,&uStack_8,2);
  return;
}
