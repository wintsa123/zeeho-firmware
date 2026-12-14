// 功能：撤销一次拥塞窗口缩减：恢复之前保存的 snd_cwnd/ssthresh 并按当前状态修正快速重传计数。
// 名称：tcp_undo_cwnd_reduction
// 地址：0xc065f6dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_undo_cwnd_reduction(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;

  if (param_2 != 0) {
    for (piVar5 = *(int **)(param_1 + 0xd4);
        (piVar5 != (int *)(param_1 + 0xd4) && ((int *)*(int *)(param_1 + 0x194) != piVar5));
        piVar5 = (int *)*piVar5) {
      *(byte *)((int)piVar5 + 0x25) = *(byte *)((int)piVar5 + 0x25) & 0xfb;
    }
    *(undefined4 *)(param_1 + 0x4c8) = 0;
    *(undefined4 *)(param_1 + 0x4d4) = 0;
    *(undefined4 *)(param_1 + 0x4d8) = 0;
  }
  uVar6 = *(uint *)(param_1 + 0x538);
  if (uVar6 != 0) {
    pcVar3 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x2c);
    if (pcVar3 == (code *)0x0) {
      uVar4 = *(uint *)(param_1 + 0x46c);
      uVar2 = *(uint *)(param_1 + 0x470);
      if (*(uint *)(param_1 + 0x470) < uVar4 << 1) {
        uVar2 = uVar4 << 1;
      }
      *(uint *)(param_1 + 0x470) = uVar2;
    }
    else {
      uVar1 = (*pcVar3)(param_1);
      uVar6 = *(uint *)(param_1 + 0x538);
      uVar4 = *(uint *)(param_1 + 0x46c);
      *(undefined4 *)(param_1 + 0x470) = uVar1;
    }
    if (uVar4 < uVar6) {
      *(uint *)(param_1 + 0x46c) = uVar6;
      *(byte *)(param_1 + 0x44a) = *(byte *)(param_1 + 0x44a) & 0xfd;
    }
  }
  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
  return;
}
