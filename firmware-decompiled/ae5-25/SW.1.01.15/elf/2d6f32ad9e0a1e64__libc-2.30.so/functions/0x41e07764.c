// 功能：实现 warn：输出日志或调试信息；调用 FUN_41e076bc。
// 名称：warn
// 地址：0x41e07764
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void warn(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_41e076bc(param_1,&uStack_c,0);
  return;
}
