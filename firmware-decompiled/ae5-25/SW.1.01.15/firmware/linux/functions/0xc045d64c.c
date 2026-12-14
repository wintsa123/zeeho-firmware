// 功能：输出任务状态中的内存节点字段：向 seq_file 打印 Mems_allowed 位图与 Mems_allowed_list 列表两行。
// 名称：cpuset_task_status_allowed
// 地址：0xc045d64c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_task_status_allowed(undefined4 param_1,int param_2)

{
  seq_printf(param_1,"Mems_allowed:\t%*pb\n",1,param_2 + 0x408);
  seq_printf(param_1,"Mems_allowed_list:\t%*pbl\n",1,param_2 + 0x408);
  return;
}
