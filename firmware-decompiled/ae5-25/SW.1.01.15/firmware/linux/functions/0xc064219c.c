// 功能：初始化 fifo/bfifo 队列上限：未提供属性时取设备 tx_queue_len（bfifo 再乘以 MTU 与链路头长度之和），提供属性时读取 32 位 limit；根据队列类型校验 limit（bfifo 需不小于 MTU 加头长、pfifo 需非 0），有效则置 qdisc 标志位 4，否则清除，属性长度错误返回 -EINVAL。
// 名称：fifo_init
// 地址：0xc064219c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fifo_init(int param_1,ushort *param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 == (ushort *)0x0) {
    iVar2 = **(int **)(param_1 + 0x2c);
    uVar1 = *(uint *)(iVar2 + 0x278);
    if (*(undefined **)(param_1 + 0x10) == &DAT_c0801800) {
      uVar1 = (*(int *)(iVar2 + 0x150) + (uint)*(ushort *)(iVar2 + 0x156)) * uVar1;
    }
  }
  else {
    if (*param_2 - 4 < 4) {
      return 0xffffffea;
    }
    uVar1 = *(uint *)(param_2 + 2);
  }
  *(uint *)(param_1 + 0xc) = uVar1;
  if (*(undefined **)(param_1 + 0x10) == &DAT_c0801800) {
    if ((uint)*(ushort *)(**(int **)(param_1 + 0x2c) + 0x156) +
        *(int *)(**(int **)(param_1 + 0x2c) + 0x150) <= uVar1) goto LAB_c06421d0;
  }
  else if (uVar1 != 0) {
LAB_c06421d0:
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    return 0;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffb;
  return 0;
}
