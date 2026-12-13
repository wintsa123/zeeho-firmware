// 功能：功能未能确认；检查条件 param_1 != 0。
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
