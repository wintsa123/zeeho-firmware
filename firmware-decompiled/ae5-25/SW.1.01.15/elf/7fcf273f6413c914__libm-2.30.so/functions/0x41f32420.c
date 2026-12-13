// 功能：功能未能确认；可见对 SUB84、coprocessor_movefromRt 的调用。
// 名称：ilogbf64
// 地址：0x41f32420
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int ilogbf64(double __x)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_41f244e0(SUB84(__x,0));
  if (iVar1 == -0x7fffffff || iVar1 == 0x7fffffff) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x21;
    feraiseexcept(1);
    return iVar1;
  }
  return iVar1;
}
