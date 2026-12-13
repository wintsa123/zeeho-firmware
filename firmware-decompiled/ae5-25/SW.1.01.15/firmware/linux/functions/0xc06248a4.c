// 功能：功能未能确认；可见对 __dev_close_many 的调用。
// 名称：__dev_close
// 地址：0xc06248a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_close(int param_1)

{
  int *piStack_10;
  int *piStack_c;

  piStack_10 = (int *)(param_1 + 0x4c);
  *(int ***)(param_1 + 0x4c) = &piStack_10;
  *(int ***)(param_1 + 0x50) = &piStack_10;
  piStack_c = piStack_10;
  __dev_close_many(&piStack_10);
  piStack_10[1] = (int)piStack_c;
  *piStack_c = (int)piStack_10;
  return;
}
