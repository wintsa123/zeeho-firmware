// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、fflush、FUN_41db7a70、FUN_41e0781c，使用字符串 "%s:%d:"，并访问全局量 DAT_41e634f8，根据条件分支处理。
// 名称：FUN_41e07978
// 地址：0x41e07978
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e07978(undefined4 param_1,undefined4 param_2,char *param_3,int param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_24 [2];

  if (error_one_per_line != 0) {
    if (DAT_41e634f8 == param_4) {
      if (DAT_41e634fc == param_3) {
        return;
      }
      if ((param_3 != (char *)0x0 && DAT_41e634fc != (char *)0x0) &&
         (iVar1 = strcmp(DAT_41e634fc,param_3), iVar1 == 0)) {
        return;
      }
    }
    DAT_41e634f8 = param_4;
    DAT_41e634fc = param_3;
  }
  local_24[0] = 0;
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(1,local_24);
  }
  fflush(stdout);
  if (error_print_progname == (code *)0x0) {
    FUN_41db7a70(0,&DAT_41e47244,program_invocation_name);
  }
  else {
    (*error_print_progname)();
  }
  if (param_3 == (char *)0x0) {
    pcVar2 = " ";
  }
  else {
    pcVar2 = "%s:%d: ";
  }
  FUN_41db7a70(0,pcVar2,param_3,param_4);
  FUN_41e0781c(param_1,param_2,param_5,param_6,param_7);
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(local_24[0],0);
  }
  return;
}
