// 功能：功能未能确认。
// 名称：mq_leaf
// 地址：0xc063e288
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mq_leaf(int param_1,int param_2)

{
  int iVar1;

  if (param_2 - 1U < *(uint *)(**(int **)(param_1 + 0x2c) + 0x22c)) {
    iVar1 = (param_2 - 1U) * 0x78 + *(int *)(**(int **)(param_1 + 0x2c) + 0x228);
  }
  else {
    iVar1 = 0;
  }
  return *(undefined4 *)(iVar1 + 8);
}
