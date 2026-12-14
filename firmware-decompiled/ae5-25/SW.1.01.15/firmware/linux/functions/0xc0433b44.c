// 功能：触发远程 CPU 重新调度：关中断检查目标 CPU，调用 resched_curr 设置重调度标志并发送 IPI。
// 名称：resched_cpu
// 地址：0xc0433b44
// 组件：Linux
// 反编译器：Ghidra 12.2

int resched_cpu(int param_1)

{
  int iVar1;
  uint *puVar2;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  if (param_1 == 0) {
    puVar2 = *(uint **)(DAT_c0809cbc + 4);
    iVar1 = *puVar2 << 0x1e;
    if (-1 < iVar1) {
      param_1 = (uint)(byte)((iVar1 == 0) << 3 | ((*puVar2 & 4) != 0) << 2 | in_OV << 1 | in_Q) <<
                0x1b;
      disableIRQinterrupts();
      *puVar2 = *puVar2 | 2;
    }
  }
  return param_1;
}
