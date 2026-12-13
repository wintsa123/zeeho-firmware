// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：FUN_41f40178
// 地址：0x41f40178
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f40178(int param_1)

{
  double dVar1;

  dVar1 = 3.105036184601418e+231;
  if (param_1 != 0) {
    dVar1 = -3.105036184601418e+231;
  }
  FUN_41f40118(SUB84(dVar1 * 3.105036184601418e+231,0),0x22);
  return;
}
