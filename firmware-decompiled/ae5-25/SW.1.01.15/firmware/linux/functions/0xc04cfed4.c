// 功能：功能未能确认；可见对 unlink_group、unlink_obj 的调用。
// 名称：unlink_group
// 地址：0xc04cfed4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlink_group(int param_1)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0x40); (int *)(param_1 + 0x40) != piVar1;
      piVar1 = (int *)*piVar1) {
    unlink_group(piVar1 + -0x12);
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  unlink_obj(param_1);
  return;
}
