// 功能：功能未能确认；可见对 dev_deactivate_many 的调用。
// 名称：dev_deactivate
// 地址：0xc063e160
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_deactivate(int param_1)

{
  int *piStack_10;
  int *piStack_c;

  piStack_10 = (int *)(param_1 + 0x4c);
  *(int ***)(param_1 + 0x4c) = &piStack_10;
  *(int ***)(param_1 + 0x50) = &piStack_10;
  piStack_c = piStack_10;
  dev_deactivate_many(&piStack_10);
  piStack_10[1] = (int)piStack_c;
  *piStack_c = (int)piStack_10;
  return;
}
