// 功能：pipe 写端准备(带锁版本)：pipe_lock 后若 pipe 已满(buffers<=nrbufs)，循环检查读端是否关闭(0x20 为 0 则发 SIGPIPE 返回 -EPIPE)、非阻塞返回 -EAGAIN、信号返回 -ERESTARTSYS，否则递增等待计数并 pipe_wait；有空位后 pipe_unlock 返回 0。
// 名称：opipe_prep.part.0
// 地址：0xc04ad644
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 opipe_prep_part_0(int param_1,int param_2)

{
  undefined1 auStack_90 [128];

  pipe_lock();
  if (*(uint *)(param_1 + 0x1c) <= *(uint *)(param_1 + 0x14)) {
    do {
      if (*(int *)(param_1 + 0x20) == 0) {
        send_sig(0xd,*(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc));
        pipe_unlock(param_1);
        return 0xffffffe0;
      }
      if (param_2 << 0x1e < 0) {
        pipe_unlock(param_1);
        return 0xfffffff5;
      }
      if (**(int **)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
        pipe_unlock(param_1);
        return 0xfffffe00;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      pipe_wait(param_1);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    } while (*(uint *)(param_1 + 0x1c) <= *(uint *)(param_1 + 0x14));
  }
  pipe_unlock(param_1);
  return 0;
}
