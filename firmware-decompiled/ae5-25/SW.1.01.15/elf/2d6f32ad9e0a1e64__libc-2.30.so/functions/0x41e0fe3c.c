// 功能：实现 argp_error：输出日志或调试信息；调用 FUN_41e0fda8。
// 名称：argp_error
// 地址：0x41e0fe3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void argp_error(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_41e0fda8(param_1,param_2,&uStack_8,0);
  return;
}
