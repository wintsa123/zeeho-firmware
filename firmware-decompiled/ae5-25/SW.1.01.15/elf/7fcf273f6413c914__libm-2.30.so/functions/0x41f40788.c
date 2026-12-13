// 功能：功能未能确认；可见对 SUB84、ABS 的调用。
// 名称：dmull
// 地址：0x41f40788
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 dmull(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar2;
  double in_d0;
  double in_d1;
  double dVar3;

  dVar3 = in_d0 * in_d1;
  uVar2 = SUB84(dVar3,0);
  if (ABS(dVar3) <= 1.79769313486232e+308) {
    if (dVar3 != 0.0 || (in_d1 == 0.0 || in_d0 == 0.0)) {
      return uVar2;
    }
  }
  else {
    if (NAN(dVar3)) {
      if (NAN(in_d0) || NAN(in_d1)) {
        return uVar2;
      }
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
      return uVar2;
    }
    if (1.79769313486232e+308 < ABS(in_d0)) {
      return uVar2;
    }
    if (1.79769313486232e+308 < ABS(in_d1)) {
      return uVar2;
    }
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return uVar2;
}
