// 功能：实现 direct_log_domain_vprintf：输出日志或调试信息；调用 FUN_00018f88、direct_clock_get_time、direct_thread_self、direct_trace_debug_indent、direct_vsnprintf，使用字符串 "NO NAME"，根据条件分支处理，读写参数对象字段。
// 名称：direct_log_domain_vprintf
// 地址：0x1920c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_domain_vprintf(int param_1,uint param_2,char *param_3,__gnuc_va_list param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *local_104;
  char acStack_f0 [204];

  if (*(char *)(direct_config + 9) == '\0') {
    if (*(char *)(direct_config + 8) == '\0') {
      uVar1 = FUN_00018f88();
    }
    else {
      uVar1 = 0x10;
    }
    if (uVar1 < param_2) {
      return 0;
    }
  }
  else if (param_2 != 0) {
    return 0;
  }
  uVar8 = direct_clock_get_time(1);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar2 = direct_thread_self();
  direct_trace_debug_indent();
  iVar3 = direct_vsnprintf(acStack_f0,200,param_3,param_4);
  if (iVar3 < 0) {
    return 0x192fa3a9;
  }
  if (iVar3 < 200) {
    local_104 = acStack_f0;
  }
  else {
    local_104 = direct_malloc(iVar3 + 1U);
    if (local_104 == (char *)0x0) {
      return 0x192fa3b2;
    }
    iVar3 = direct_vsnprintf(local_104,iVar3 + 1U,param_3,param_4);
    if (iVar3 < 0) {
      direct_free(local_104);
      return 0x192fa3a9;
    }
  }
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  if (iVar2 == 0) {
    pcVar7 = "  NO NAME";
  }
  else {
    pcVar7 = *(char **)(iVar2 + 4);
  }
  uVar9 = FUN_000209a0((int)uVar8,uVar4,1000,0);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  direct_gettid();
  FUN_000209a0((int)uVar8,uVar4,1000,0);
  FUN_000209a0((int)uVar9,uVar5,1000,0);
  FUN_000209a0((int)uVar9,uVar5,1000,0);
  direct_log_printf(uVar6,"(-) [%-16.16s %3lld.%03lld,%03lld] (%5d) %s: %*s%s",pcVar7);
  if (local_104 != acStack_f0) {
    direct_free(local_104);
  }
  return 0;
}
