// 功能：禁用 NAPI 实例：循环置位 NAPI_STATE_DISABLE 并等待 SCHED 位清除，期间取消 hrtimer 并 msleep 休眠等待驱动 poll 退出，防止软中断再次调度该 NAPI。
// 名称：napi_disable
// 地址：0xc0625d34
// 组件：Linux
// 反编译器：Ghidra 12.2

void napi_disable(int param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  uint in_cpsr;
  uint uVar8;
  uint uVar9;

  disableIRQinterrupts();
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar2 | 1;
  bVar7 = (in_cpsr >> 0x1b & 1) != 0;
  cVar5 = (in_cpsr >> 0x1c & 1) != 0;
  cVar4 = (uVar2 & 2) != 0;
  cVar6 = uVar2 << 0x1f == 0;
  cVar3 = '\0';
  uVar9 = in_cpsr & 0xffffff00;
  uVar8 = in_cpsr & 0xffffff00;
  if ((int)(uVar2 << 0x1f) < 0) {
    do {
      msleep(1);
      disableIRQinterrupts();
      uVar2 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar2 | 1;
      uVar9 = uVar8 & 0xffffff00;
      bVar7 = (uVar8 >> 0x1b & 1) != 0;
      cVar5 = (uVar8 >> 0x1c & 1) != 0;
      cVar4 = (uVar2 & 2) != 0;
      cVar6 = uVar2 << 0x1f == 0;
      uVar8 = uVar9;
    } while ((int)(uVar2 << 0x1f) < 0);
    cVar3 = '\0';
  }
  while( true ) {
    bVar1 = cVar3 << 4 | cVar6 << 3 | cVar4 << 2 | cVar5 << 1 | bVar7;
    disableIRQinterrupts();
    uVar2 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar2 | 4;
    uVar8 = uVar9 & 0xffffff00;
    bVar7 = (uVar9 >> 0x1b & 1) != 0;
    cVar5 = (uVar9 >> 0x1c & 1) != 0;
    cVar4 = (uVar2 & 8) != 0;
    if (-1 < (int)(uVar2 << 0x1d)) break;
    cVar6 = '\0';
    cVar3 = '\0';
    msleep(1,uVar2 | 4,(uint)bVar1 << 0x1b);
    uVar9 = uVar8;
  }
  hrtimer_cancel(param_1 + 0x28);
  disableIRQinterrupts();
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffd;
  return;
}
