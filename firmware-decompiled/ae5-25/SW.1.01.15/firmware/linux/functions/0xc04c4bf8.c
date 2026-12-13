// 功能：功能未能确认；可见对 get_wchan、ptrace_may_access 的调用。
// 名称：proc_pid_wchan
// 地址：0xc04c4bf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_pid_wchan(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_90 [128];

  iVar1 = get_wchan(param_4);
  if (((iVar1 == 0) || (iVar2 = ptrace_may_access(param_4,9), iVar2 == 0)) ||
     (iVar1 = lookup_symbol_name(iVar1,auStack_90), iVar1 != 0)) {
    seq_putc(param_1,0x30);
  }
  else {
    seq_printf(param_1,"%s",auStack_90);
  }
  return 0;
}
