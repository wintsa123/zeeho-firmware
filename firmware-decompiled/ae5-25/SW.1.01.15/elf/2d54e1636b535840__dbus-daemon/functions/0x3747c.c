// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037310、kill，操作全局量 LAB_000374a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003747c
// 地址：0x3747c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003747c(int param_1)

{
  __pid_t __pid;

  while ((-1 < *(int *)(param_1 + 8) || (-1 < *(int *)(param_1 + 0xc)))) {
    __pid = *(int *)(param_1 + 0x14);
    if (__pid != -1) goto LAB_000374a4;
    FUN_00037310(param_1,1);
  }
  __pid = *(int *)(param_1 + 0x14);
  if (__pid == -1) {
    return;
  }
LAB_000374a4:
  kill(__pid,9);
  return;
}
