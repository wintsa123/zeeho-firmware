// 功能：功能未能确认；可见对 pin_kill 的调用。
// 名称：group_pin_kill
// 地址：0xc04aeeb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void group_pin_kill(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    pin_kill(iVar1 + -0xc);
    iVar1 = *param_1;
  }
  return;
}
