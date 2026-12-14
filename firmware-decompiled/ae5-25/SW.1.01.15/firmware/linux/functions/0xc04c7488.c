// 功能：统计任务 64 个信号的处理方式：遍历 task->sighand 的 sigaction 数组（每项 0x14 字节），处理器为 SIG_IGN(1) 时把对应信号位写入 param_2 位图，处理器非 SIG_IGN 且非 SIG_DFL(0) 时写入 param_3 位图，供 /proc/pid/status 输出 SigIgn/SigCgt。
// 名称：collect_sigign_sigcatch
// 地址：0xc04c7488
// 组件：Linux
// 反编译器：Ghidra 12.2

void collect_sigign_sigcatch(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar1 = 0;
  iVar3 = *(int *)(param_1 + 0x33c) + 0x18;
  do {
    while( true ) {
      uVar4 = uVar1 >> 5;
      if (*(int *)(iVar3 + -0x14) != 1) break;
      uVar2 = uVar1 & 0x1f;
      uVar1 = uVar1 + 1;
      iVar3 = iVar3 + 0x14;
      *(uint *)(param_2 + uVar4 * 4) = 1 << uVar2 | *(uint *)(param_2 + uVar4 * 4);
      if (uVar1 == 0x40) {
        return;
      }
    }
    if (*(int *)(iVar3 + -0x14) != 0) {
      *(uint *)(param_3 + uVar4 * 4) = 1 << (uVar1 & 0x1f) | *(uint *)(param_3 + uVar4 * 4);
    }
    uVar1 = uVar1 + 1;
    iVar3 = iVar3 + 0x14;
  } while (uVar1 != 0x40);
  return;
}
