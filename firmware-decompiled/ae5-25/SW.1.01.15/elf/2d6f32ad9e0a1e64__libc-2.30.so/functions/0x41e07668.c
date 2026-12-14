// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41db7a70、FUN_41db79c4，使用字符串 " "，并访问全局量 DAT_41e43398，根据条件分支处理。
// 名称：FUN_41e07668
// 地址：0x41e07668
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e07668(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_41db7a70(stderr,&DAT_41e43398,program_invocation_short_name);
  if (param_1 != 0) {
    FUN_41db79c4(stderr,param_1,param_2,param_3);
  }
  FUN_41db7a70(stderr,"\n");
  return;
}
