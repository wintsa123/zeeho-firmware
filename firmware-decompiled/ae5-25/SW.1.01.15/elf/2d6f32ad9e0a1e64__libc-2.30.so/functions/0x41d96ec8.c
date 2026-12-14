// 功能：实现 ldexp：处理相关业务逻辑；调用 ABS、FUN_41d96d40、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：ldexp
// 地址：0x41d96ec8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

double ldexp(double __x,int __n)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar2;
  double dVar3;
  undefined4 extraout_s1;

  if ((1.79769313486232e+308 < ABS(__x)) || (__x == 0.0)) {
    dVar3 = __x + __x;
  }
  else {
    uVar2 = FUN_41d96d40(__n);
    dVar3 = (double)CONCAT44(extraout_s1,uVar2);
    if ((1.79769313486232e+308 < ABS(dVar3)) || (dVar3 == 0.0)) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x22;
      return dVar3;
    }
  }
  return dVar3;
}
