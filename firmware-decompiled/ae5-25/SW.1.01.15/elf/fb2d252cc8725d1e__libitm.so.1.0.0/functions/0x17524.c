// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_00017524
// 地址：0x17524
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00017524(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)(*piVar1 + 0xe0) & 3) == 0) {
    FUN_00017204();
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}
