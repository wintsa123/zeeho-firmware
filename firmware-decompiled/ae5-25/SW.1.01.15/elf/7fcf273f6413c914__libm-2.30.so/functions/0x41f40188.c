// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：FUN_41f40188
// 地址：0x41f40188
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f40188(int param_1)

{
  double dVar1;

  dVar1 = -1.0;
  if (param_1 == 0) {
    dVar1 = 1.0;
  }
  FUN_41f40118(SUB84(dVar1 / 0.0,0),0x22);
  return;
}
