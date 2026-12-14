// 功能：实现 fdiv：处理相关业务逻辑；调用 block、ABS、NAN、coprocessor_movefromRt，根据条件分支处理。
// 名称：fdiv
// 地址：0x41f40480
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f40586) */

void fdiv(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  double in_d0;
  double in_d1;

  fVar2 = (float)(double)(((ulonglong)(in_d0 / in_d1) & 0xffffffff00000000) +
                         ((ulonglong)(in_d0 / in_d1) & 0xffffffff));
  if (ABS(fVar2) <= 3.4028235e+38) {
    if (in_d0 == 0.0 || fVar2 != 0.0) {
      return;
    }
    if (1.79769313486232e+308 < ABS(in_d1)) {
      return;
    }
  }
  else {
    if (NAN(fVar2)) {
      if (NAN(in_d0) || NAN(in_d1)) {
        return;
      }
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
      return;
    }
    if (1.79769313486232e+308 < ABS(in_d0)) {
      return;
    }
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return;
}
