// 功能：切换任务所属调度组：根据任务 cgroup 与调度类，更新 sched_entity 的组指针与负载计数，并处理 fair/rt 类的切换。
// 名称：sched_change_group
// 地址：0xc04326ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_change_group(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(*(int *)(param_1 + 0x418) + 0x2c);
  *(int *)(param_1 + 0xb0) = iVar1;
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x28) + 0x44);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    *(undefined4 *)(param_1 + 0x80) = **(undefined4 **)(iVar1 + 0x6c);
    *(undefined4 *)(param_1 + 0x7c) = **(undefined4 **)(iVar1 + 0x68);
    *(undefined4 *)(param_1 + 0xa8) = **(undefined4 **)(iVar1 + 0x78);
    *(undefined4 *)(param_1 + 0xa4) = **(undefined4 **)(iVar1 + 0x74);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04326c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
