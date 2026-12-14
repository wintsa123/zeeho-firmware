// 功能：实现 ldexpf：处理相关业务逻辑；调用 ABS、FUN_41f3832c、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：ldexpf
// 地址：0x41f38470
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float ldexpf(float __x,int __n)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;

  if ((3.4028235e+38 < ABS(__x)) || (__x == 0.0)) {
    fVar2 = __x + __x;
  }
  else {
    fVar2 = (float)FUN_41f3832c(__n);
    if ((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
      return fVar2;
    }
  }
  return fVar2;
}
