// 功能：磁盘解锁原生容量回调：取 sdev 所属主机模板的 unlock_native_capacity 操作（如有）并调用，让驱动在容量被限制时可重新暴露完整容量。
// 名称：sd_unlock_native_capacity
// 地址：0xc059f930
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_unlock_native_capacity(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE =
       *(code **)(*(int *)(**(int **)(*(int *)(param_1 + 0x210) + 4) + 0x4c) + 0x54);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc059f93e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
