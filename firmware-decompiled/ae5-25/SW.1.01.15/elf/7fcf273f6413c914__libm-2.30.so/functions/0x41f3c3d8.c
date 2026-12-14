// 功能：实现 fdimf32：处理相关业务逻辑；调用 ABS、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：fdimf32
// 地址：0x41f3c3d8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float fdimf32(float __x,float __y)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;

  if (__x <= __y) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = __x - __y;
    if (3.4028235e+38 < ABS(fVar2)) {
      if (ABS(__x) <= 3.4028235e+38) {
        if (ABS(__y) <= 3.4028235e+38) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x22;
          return fVar2;
        }
      }
    }
  }
  return fVar2;
}
