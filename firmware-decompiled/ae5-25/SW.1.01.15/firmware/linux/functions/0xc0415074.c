// 功能：功能未能确认；可见对 coprocessor_moveto 的调用。
// 名称：harden_branch_predictor_bpiall
// 地址：0xc0415074
// 组件：Linux
// 反编译器：Ghidra 12.2

void harden_branch_predictor_bpiall(void)

{
  undefined4 in_cr5;
  undefined4 in_cr7;

  coprocessor_moveto(0xf,0,6,0,in_cr7,in_cr5);
  return;
}
