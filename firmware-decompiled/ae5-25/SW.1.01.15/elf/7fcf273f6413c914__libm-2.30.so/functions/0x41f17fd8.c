// 功能：实现 drem：处理相关业务逻辑；调用 NAN、ABS、FUN_41f185e0、__remainder_finite，根据条件分支处理，返回处理结果。
// 名称：drem
// 地址：0x41f17fd8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double drem(double __x,double __y)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;

  if (((__y == 0.0 && !NAN(__x)) || ((1.79769313486232e+308 < ABS(__x) && (!NAN(__y))))) &&
     (_LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0(0x1c);
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __remainder_finite();
  return (double)CONCAT44(extraout_s1,uVar1);
}
