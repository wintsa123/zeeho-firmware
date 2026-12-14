// 功能：打印回溯栈项：输出帧地址与符号，并在监控 shell 下用 dbg_printf 再输出，命中异常栈范围时转储栈内存
// 名称：dump_backtrace_entry
// 地址：0xc0411c5a
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_backtrace_entry(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  printk("[<%08lx>] (%ps) from [<%08lx>] (%pS)\n",param_1,param_1,param_2,param_2);
  iVar1 = is_in_mon_shell();
  if (iVar1 != 0) {
    dbg_printf("[<%08lx>] (%pS) from [<%08lx>] (%pS)\n",param_1,param_1,param_2,param_2);
  }
  if ((&UNK_c0408fff < param_1) && (param_1 < __do_fixup_smp_on_up)) {
    dump_mem(&DAT_c07556d8,"Exception stack",param_3 + 4,param_3 + 0x4c);
    return;
  }
  return;
}
