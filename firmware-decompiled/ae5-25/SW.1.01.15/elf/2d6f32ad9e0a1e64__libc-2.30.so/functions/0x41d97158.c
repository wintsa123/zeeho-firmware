// 功能：实现 scalbnf：处理相关业务逻辑；调用 ABS、FUN_41d97014、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：scalbnf
// 地址：0x41d97158
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

float scalbnf(float __x,int __n)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;

  if ((3.4028235e+38 < ABS(__x)) || (__x == 0.0)) {
    fVar2 = __x + __x;
  }
  else {
    fVar2 = (float)FUN_41d97014(__n);
    if ((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x22;
      return fVar2;
    }
  }
  return fVar2;
}
