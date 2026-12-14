// 功能：唤醒 pipe 读者：若 pipe->rd_wait 等待队列(pipe+0xc)非空则 __wake_up 唤醒等待者；随后 kill_fasync(&pipe->fasync_readers(pipe+0x3c), SIGIO(0x1d), 0x20001) 向异步读者发送可读通知。
// 名称：wakeup_pipe_readers
// 地址：0xc04acc10
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakeup_pipe_readers(int param_1)

{
  if (param_1 + 0xc != *(int *)(param_1 + 0xc)) {
    __wake_up(param_1 + 0xc,1,1,0);
  }
  kill_fasync(param_1 + 0x3c,0x1d,0x20001);
  return;
}
