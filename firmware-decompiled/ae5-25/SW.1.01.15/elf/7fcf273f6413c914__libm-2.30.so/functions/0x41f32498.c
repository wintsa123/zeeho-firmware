// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：log1pf32x
// 地址：0x41f32498
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double log1pf32x(double __x)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar2;
  undefined4 extraout_s1;

  if (__x <= -1.0) {
    if (__x == -1.0) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
    else {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
    }
  }
  uVar2 = FUN_41f26da0();
  return (double)CONCAT44(extraout_s1,uVar2);
}
