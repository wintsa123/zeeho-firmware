// 功能：pipe 读端准备(带锁版本)：pipe_lock 后若 pipe 无缓冲，则检查信号(-ERESTARTSYS)、写端是否已关闭(0x24 为 0 则退出返回 0)，非阻塞且无写等待者时返回 -EAGAIN，否则 pipe_wait 等待数据；最后 pipe_unlock 返回 0。
// 名称：ipipe_prep.part.0
// 地址：0xc04ad5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipipe_prep_part_0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 auStack_90 [128];

  pipe_lock();
  if (*(int *)(param_1 + 0x14) == 0) {
    do {
      if (**(int **)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
        uVar1 = 0xfffffe00;
LAB_c04ad628:
        pipe_unlock(param_1);
        return uVar1;
      }
      if (*(int *)(param_1 + 0x24) == 0) break;
      if ((*(int *)(param_1 + 0x2c) == 0) && ((param_2 & 2) != 0)) {
        uVar1 = 0xfffffff5;
        goto LAB_c04ad628;
      }
      pipe_wait(param_1);
    } while (*(int *)(param_1 + 0x14) == 0);
  }
  pipe_unlock(param_1);
  return 0;
}
