// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 direct_clock_get_millis、direct_thread_self_name、direct_gettid、FUN_00019ab8、direct_log_printf，使用字符串 "NO NAME"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011288
// 地址：0x11288
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011288(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;

  if (param_1[2] < 0) {
    uVar7 = direct_clock_get_millis();
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    pcVar3 = (char *)direct_thread_self_name();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "  NO NAME  ";
    }
    direct_gettid();
    FUN_00019ab8((int)uVar7,uVar2,1000,0);
    FUN_00019ab8((int)uVar7,uVar2,1000,0);
    direct_log_printf(0,
                      "(!) [%-15s %3lld.%03lld] (%5d) *** Assertion [%s] failed *** [%s:%d in %s()]\n"
                      ,pcVar3);
    direct_trace_print_stack(0);
  }
  if (param_1[3] < 0) {
    uVar7 = direct_clock_get_millis();
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    pcVar3 = (char *)direct_thread_self_name();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "  NO NAME  ";
    }
    direct_gettid();
    FUN_00019ab8((int)uVar7,uVar2,1000,0);
    FUN_00019ab8((int)uVar7,uVar2,1000,0);
    direct_log_printf(0,
                      "(!) [%-15s %3lld.%03lld] (%5d) *** Assertion [%s] failed *** [%s:%d in %s()]\n"
                      ,pcVar3);
    direct_trace_print_stack(0);
  }
  iVar5 = param_1[1];
  iVar1 = param_1[2];
  iVar4 = *param_1;
  param_2[3] = 1;
  *param_2 = iVar4;
  param_2[1] = iVar5;
  iVar5 = param_1[3];
  param_2[2] = iVar1;
  if (iVar5 < 2) {
    return 1;
  }
  iVar6 = param_1[1];
  iVar1 = param_1[2];
  param_2[7] = 1;
  param_2[4] = iVar4;
  iVar4 = param_1[3];
  param_2[5] = iVar5 + iVar6 + -1;
  param_2[6] = iVar1;
  if (iVar4 < 3) {
    uVar2 = 2;
  }
  else {
    iVar5 = *param_1;
    iVar1 = param_1[1];
    param_2[10] = 1;
    param_2[8] = iVar5;
    iVar5 = param_1[2];
    param_2[9] = iVar1 + 1;
    param_2[0xb] = iVar4 + -2;
    if (iVar5 < 2) {
      uVar2 = 3;
    }
    else {
      uVar2 = 4;
      iVar4 = param_1[1];
      iVar1 = param_1[3];
      param_2[0xc] = iVar5 + *param_1 + -1;
      param_2[0xd] = iVar4 + 1;
      param_2[0xe] = 1;
      param_2[0xf] = iVar1 + -2;
    }
  }
  return uVar2;
}
