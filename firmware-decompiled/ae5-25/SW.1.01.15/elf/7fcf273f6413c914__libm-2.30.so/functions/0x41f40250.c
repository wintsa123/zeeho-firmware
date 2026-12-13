// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_41f40250
// 地址：0x41f40250
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f40250(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;

  fVar2 = 1.5845633e+29;
  if (param_1 != 0) {
    fVar2 = -1.5845633e+29;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return fVar2 * 1.5845633e+29;
}
