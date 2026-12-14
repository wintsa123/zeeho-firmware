// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fflush、FUN_41db7a70、FUN_41e0781c，操作全局量 DAT_41e6467c、DAT_41e64638，根据条件分支处理。
// 名称：FUN_41e078a4
// 地址：0x41e078a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e078a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_24 [2];

  local_24[0] = 0;
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(1,local_24);
  }
  fflush(stdout);
  if (error_print_progname == (code *)0x0) {
    FUN_41db7a70(0,&DAT_41e43398,program_invocation_name);
  }
  else {
    (*error_print_progname)();
  }
  FUN_41e0781c(param_1,param_2,param_3,param_4,param_5);
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(local_24[0],0);
  }
  return;
}
