// 功能：内核态页错误处理：区分 NULL 解引用与非法地址，打印页表信息、die，最后 do_exit
// 名称：__do_kernel_fault.part.0
// 地址：0xc0412a04
// 组件：Linux
// 反编译器：Ghidra 12.2

void __do_kernel_fault_part_0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  bust_spinlocks(1);
  pcVar1 = "NULL pointer dereference";
  if (0xfff < param_2) {
    pcVar1 = "paging request";
  }
  printk(&DAT_c0749624,pcVar1,param_2);
  show_pte(param_1,param_2);
  die(&DAT_c074965c,param_4,param_3);
  bust_spinlocks(0);
                    /* WARNING: Subroutine does not return */
  do_exit(9);
}
