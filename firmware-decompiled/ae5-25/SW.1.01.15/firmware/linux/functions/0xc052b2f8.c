// 功能：功能未能确认；可见返回表达式 puVar2 + 7。
// 名称：__blk_queue_next_rl
// 地址：0xc052b2f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __blk_queue_next_rl(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;

  if (param_1 == param_2 + 0x1c) {
    piVar1 = (int *)(param_2 + 0x2e8);
    if (piVar1 == *(int **)(param_2 + 0x2e8)) {
      return (undefined4 *)0x0;
    }
  }
  else {
    piVar1 = (int *)(param_1 + -0x1c);
  }
  puVar2 = (undefined4 *)*piVar1;
  if (puVar2 == (undefined4 *)(*(int *)(param_2 + 0x2e4) + 4)) {
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 == (undefined4 *)(param_2 + 0x2e8)) {
    return (undefined4 *)0x0;
  }
  return puVar2 + 7;
}
