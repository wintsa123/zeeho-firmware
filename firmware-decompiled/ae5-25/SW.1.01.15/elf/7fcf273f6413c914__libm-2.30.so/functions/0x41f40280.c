// 功能：功能未能确认；可见对 NAN、coprocessor_movefromRt 的调用。
// 名称：FUN_41f40280
// 地址：0x41f40280
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f40280(float param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;

  fVar2 = (param_1 - param_1) / (param_1 - param_1);
  if (NAN(param_1)) {
    return fVar2;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x21;
  return fVar2;
}
