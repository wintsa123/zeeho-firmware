// 功能：为 fair 实体设置高精度 hrtick：用 sched_slice 估算本实体时间片，计算距下次调度的剩余时间，到达时 hrtick_start 触发重调度并 resched_curr。
// 名称：hrtick_start_fair
// 地址：0xc0436d00
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtick_start_fair(int param_1,int param_2)

{
  longlong lVar1;

  if (*(uint *)(param_1 + 0x3c) < 2) {
    return;
  }
  lVar1 = sched_slice(*(undefined4 *)(param_2 + 0x80),param_2 + 0x30);
  lVar1 = lVar1 + CONCAT44((*(int *)(param_2 + 0x6c) - *(int *)(param_2 + 0x5c)) -
                           (uint)(*(uint *)(param_2 + 0x68) < *(uint *)(param_2 + 0x58)),
                           *(uint *)(param_2 + 0x68) - *(uint *)(param_2 + 0x58));
  if (-1 < lVar1) {
    hrtick_start(param_1,*(int *)(param_2 + 0x6c),(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
    return;
  }
  if (param_2 == *(int *)(param_1 + 0x454)) {
    resched_curr(param_1);
    return;
  }
  return;
}
