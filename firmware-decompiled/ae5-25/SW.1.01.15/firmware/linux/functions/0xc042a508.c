// 功能：功能未能确认。
// 名称：workqueue_congested
// 地址：0xc042a508
// 组件：Linux
// 反编译器：Ghidra 12.2

bool workqueue_congested(undefined4 param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x80) << 0x1e < 0) {
    iVar1 = *(int *)(param_2 + 0x88);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x84);
  }
  return (int *)(iVar1 + 0x58) != *(int **)(iVar1 + 0x58);
}
