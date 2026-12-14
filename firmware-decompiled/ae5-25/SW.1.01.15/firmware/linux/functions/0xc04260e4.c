// 功能：获取任务 sighand 并加锁：禁用中断后确认 sighand 存在，使用 spinlock 或引用计数返回 sighand 指针，失败返回空。
// 名称：__lock_task_sighand
// 地址：0xc04260e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __lock_task_sighand(int param_1,int *param_2)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  while( true ) {
    disableIRQinterrupts();
    *param_2 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
    if (*(int *)(param_1 + 0x33c) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x33c) == *(int *)(param_1 + 0x33c)) break;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    in_OV = (in_cpsr >> 0x1c & 1) != 0;
    in_CY = (in_cpsr >> 0x1d & 1) != 0;
    in_ZR = (in_cpsr >> 0x1e & 1) != 0;
    in_NG = (int)in_cpsr < 0;
    in_cpsr = in_cpsr & 0xffffff00;
  }
  return *(int *)(param_1 + 0x33c);
}
