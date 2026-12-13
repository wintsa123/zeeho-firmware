// 功能：功能未能确认；通过 param_1 + 4 处的函数指针间接调用。
// 名称：qdisc_peek_dequeued
// 地址：0xc0642400
// 组件：Linux
// 反编译器：Ghidra 12.2

int qdisc_peek_dequeued(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x48) != 0) {
    return *(int *)(param_1 + 0x48);
  }
  iVar1 = (**(code **)(param_1 + 4))();
  *(int *)(param_1 + 0x48) = iVar1;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + *(int *)(iVar1 + 0x18);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  return iVar1;
}
