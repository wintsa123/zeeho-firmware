// 功能：标记唤醒 futex 等待项：只接受非 PI 等待者，调用 wake_q_add 加入批量唤醒队列，从等待队列摘除并清空锁指针。
// 名称：mark_wake_futex
// 地址：0xc045029c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mark_wake_futex(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)(param_2 + 0x28) == 0) && (*(int *)(param_2 + 0x2c) == 0)) {
    wake_q_add(param_1,*(undefined4 *)(param_2 + 0x14));
    __unqueue_futex(param_2);
    *(undefined4 *)(param_2 + 0x18) = 0;
    return;
  }
  warn_slowpath_fmt("kernel/futex.c",0x4fd,"refusing to wake PI futex\n",param_4);
  return;
}
