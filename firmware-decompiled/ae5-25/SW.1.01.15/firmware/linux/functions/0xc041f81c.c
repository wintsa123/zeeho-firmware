// 功能：返回任务停止状态对应的退出码指针：按 ptrace 与 group stop 标志区分读取 sighand 或 thread 字段。
// 名称：task_stopped_code
// 地址：0xc041f81c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * task_stopped_code(uint *param_1,int param_2)

{
  if (param_2 == 0) {
    if ((*(uint *)(param_1[0xce] + 0x40) & 1) != 0) {
      return (uint *)(param_1[0xce] + 0x30);
    }
  }
  else if (((*param_1 & 8) != 0) && (-1 < (int)(param_1[0x6a] << 9))) {
    return param_1 + 0x67;
  }
  return (uint *)0x0;
}
