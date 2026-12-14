// 功能：实现 direct_log_domain_log：输出日志或调试信息；调用 FUN_00018f88、direct_clock_get_time、direct_thread_self、direct_trace_debug_indent、direct_vsnprintf，使用字符串 "NO NAME"，根据条件分支处理，读写参数对象字段。
// 名称：direct_log_domain_log
// 地址：0x1938c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_domain_log(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *__s;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  char *in_stack_00000004;
  undefined1 uStack00000008;
  char *local_104;
  undefined4 local_fc;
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
  uVar11 = direct_clock_get_time(1);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar6 = (undefined4)uVar11;
  iVar2 = direct_thread_self();
  uVar1 = direct_trace_debug_indent();
  iVar3 = direct_vsnprintf(acStack_f0,200,in_stack_00000004,&uStack00000008);
  if (iVar3 < 0) {
    return 0x192fa3a9;
  }
  __s = acStack_f0;
  if (199 < iVar3) {
    __s = direct_malloc(iVar3 + 1U);
    if (__s == (char *)0x0) {
      return 0x192fa3b2;
    }
    iVar3 = direct_vsnprintf(__s,iVar3 + 1U,in_stack_00000004,&uStack00000008);
    if (iVar3 < 0) {
      direct_free(__s);
      return 0x192fa3a9;
    }
  }
  iVar3 = *(int *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  if (iVar3 < 0x1b) {
    iVar5 = 0x1b;
  }
  else {
    iVar5 = 0x2a;
  }
  if (param_2 < 6) {
    if (param_2 < 4) {
      if (param_2 == 3) {
        local_fc = 0x23;
      }
      else if (param_2 == 0) {
        local_fc = 0x20;
      }
      else {
        local_fc = 0x21;
      }
    }
    else {
      local_fc = 0x2a;
    }
  }
  else {
    local_fc = 0x2d;
  }
  uVar11 = FUN_000209a0(uVar6,uVar7,1000,0);
  uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar8 = (undefined4)uVar11;
  if (iVar2 == 0) {
    local_104 = "  NO NAME";
    uVar11 = FUN_000209a0(uVar8,uVar9,1000,0);
    FUN_000209a0(uVar8,uVar9,1000,0);
    FUN_000209a0(uVar6,uVar7,1000,0);
    uVar10 = direct_gettid();
    uVar6 = extraout_r3_02;
    uVar7 = extraout_r3_01;
    uVar8 = extraout_r2_01;
    uVar9 = extraout_r2_02;
  }
  else {
    local_104 = *(char **)(iVar2 + 4);
    uVar11 = FUN_000209a0(uVar8,uVar9,1000,0);
    FUN_000209a0(uVar8,uVar9,1000,0);
    FUN_000209a0(uVar6,uVar7,1000,0);
    uVar10 = *(undefined4 *)(iVar2 + 0x18);
    uVar6 = extraout_r3_00;
    uVar7 = extraout_r3;
    uVar8 = extraout_r2;
    uVar9 = extraout_r2_00;
  }
  direct_log_printf(uVar4,"(%c) [%-16.16s %3lld.%03lld,%03lld] (%5d) %s: %*s%s",local_fc,local_104,
                    uVar11,uVar8,uVar7,uVar9,uVar6,uVar10,*(undefined4 *)(param_1 + 4),
                    (iVar5 - iVar3) + -2 + (uVar1 & 0x1f) * 4,"",__s);
  if (__s != acStack_f0) {
    direct_free(__s);
  }
  return 0;
}
