// 功能：初始化 ipc_ids 结构：初始化内部 rwsem 与 idr，并清空序列号/计数等字段。
// 名称：ipc_init_ids
// 地址：0xc04fb184
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipc_init_ids(undefined4 *param_1)

{
  param_1[0xb] = 0xffffffff;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  __init_rwsem(param_1 + 2,"&ids->rwsem",0xc0845da0);
  idr_init(param_1 + 5);
  return;
}
