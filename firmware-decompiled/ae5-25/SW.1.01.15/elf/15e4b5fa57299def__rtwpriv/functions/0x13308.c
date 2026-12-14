// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001329c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013308
// 地址：0x13308
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00013308(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = 0;
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    if (*pcVar2 == '\0') break;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '=');
  uStack_8 = param_3;
  FUN_0001329c(param_1,(int)pcVar2 - (int)param_1,&local_c,pcVar2 + 1,param_1);
  return;
}
