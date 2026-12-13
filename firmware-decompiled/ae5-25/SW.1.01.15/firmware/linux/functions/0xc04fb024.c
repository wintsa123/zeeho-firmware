// 功能：将调用转交给 up_read。
// 名称：sysvipc_proc_stop
// 地址：0xc04fb024
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysvipc_proc_stop(int param_1)

{
  up_read(**(int **)(param_1 + 0x48) + *(int *)((*(int **)(param_1 + 0x48))[1] + 8) * 0x30 + 0xc);
  return;
}
