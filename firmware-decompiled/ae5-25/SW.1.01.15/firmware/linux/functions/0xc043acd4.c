// 功能：获取 percpu 写锁：rcu_sync_enter 进入同步、down_write 获取内部写锁、置 writer 标志为 1，若仍有读者则用 prepare_to_wait_event/schedule 等待读者计数归零。
// 名称：percpu_down_write
// 地址：0xc043acd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_down_write(int param_1)

{
  undefined1 auStack_24 [24];

  rcu_sync_enter();
  down_write(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x38) = 1;
  if (**(int **)(param_1 + 0x20) == 0) {
    return;
  }
  init_wait_entry(auStack_24,0);
  while( true ) {
    prepare_to_wait_event(param_1 + 0x30,auStack_24,2);
    if (**(int **)(param_1 + 0x20) == 0) break;
    schedule();
  }
  finish_wait(param_1 + 0x30,auStack_24);
  return;
}
