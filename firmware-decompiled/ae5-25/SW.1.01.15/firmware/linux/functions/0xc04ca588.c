// 功能：功能未能确认；可见对 rb_erase 的调用。
// 名称：erase_header
// 地址：0xc04ca588
// 组件：Linux
// 反编译器：Ghidra 12.2

void erase_header(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)*param_1;
  if (*piVar1 == 0) {
    return;
  }
  piVar2 = piVar1;
  while( true ) {
    rb_erase(param_1[9] + ((int)piVar2 - (int)piVar1 >> 2) * -0x71c71c70,param_1[8] + 0x2c);
    piVar2 = piVar2 + 9;
    if (*piVar2 == 0) break;
    piVar1 = (int *)*param_1;
  }
  return;
}
