// 功能：mq 类查找回调：将类号校验在设备 tx 队列数量范围内（类号减 1 有效），有效时返回原类号，无效返回 0。
// 名称：mq_get
// 地址：0xc063e2a8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mq_get(int param_1,ushort param_2)

{
  uint uVar1;

  uVar1 = (uint)param_2;
  if (*(uint *)(**(int **)(param_1 + 0x2c) + 0x22c) <= uVar1 - 1) {
    return 0;
  }
  if ((uVar1 - 1) * 0x78 + *(int *)(**(int **)(param_1 + 0x2c) + 0x228) == 0) {
    uVar1 = 0;
  }
  return uVar1;
}
