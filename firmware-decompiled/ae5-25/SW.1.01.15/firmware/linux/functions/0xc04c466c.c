// 功能：将调用转交给 do_io_accounting。
// 名称：proc_tid_io_accounting
// 地址：0xc04c466c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_tid_io_accounting
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  do_io_accounting(param_4,param_1,0);
  return;
}
