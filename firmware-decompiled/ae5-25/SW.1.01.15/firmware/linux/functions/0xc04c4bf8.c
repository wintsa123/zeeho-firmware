// 功能：proc_pid_wchan：显示 /proc/pid/wchan 的内核等待函数；get_wchan 取任务阻塞位置，ptrace_may_access(task,9) 权限通过且 lookup_symbol_name 查符号成功时输出符号名，否则输出 0。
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
