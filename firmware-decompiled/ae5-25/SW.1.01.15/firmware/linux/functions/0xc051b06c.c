// 功能：根据队列最大请求数计算拥塞高低水位：高水位为 nr*7/8+1，低水位为 nr*13/16-1 附近，并设置下限，写回队列供分配路径判断拥塞。
// 名称：blk_queue_congestion_threshold
// 地址：0xc051b06c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_congestion_threshold(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = *(uint *)(param_1 + 0x268);
  iVar2 = uVar1 - (uVar1 >> 3);
  uVar3 = iVar2 + 1;
  iVar2 = (iVar2 - (uVar1 >> 4)) + -1;
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  *(uint *)(param_1 + 0x26c) = uVar3;
  *(int *)(param_1 + 0x270) = iVar2;
  return;
}
