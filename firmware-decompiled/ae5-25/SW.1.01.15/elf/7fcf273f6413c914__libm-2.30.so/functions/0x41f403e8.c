// 功能：实现 f32xaddf64：处理相关业务逻辑；调用 ABS、NAN、coprocessor_movefromRt，操作全局量 LAB_41f40432，根据条件分支处理，返回处理结果。
// 名称：f32xaddf64
// 地址：0x41f403e8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 f32xaddf64(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double in_d0;
  double in_d1;
  double dVar2;

  dVar2 = in_d0 + in_d1;
  if (ABS(dVar2) <= 1.79769313486232e+308) {
    if ((dVar2 != 0.0) || (-in_d1 == in_d0)) goto LAB_41f40432;
  }
  else {
    if (NAN(dVar2)) {
      if (!NAN(in_d0) && !NAN(in_d1)) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x21;
      }
      goto LAB_41f40432;
    }
    if ((1.79769313486232e+308 < ABS(in_d0)) || (1.79769313486232e+308 < ABS(in_d1)))
    goto LAB_41f40432;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
LAB_41f40432:
  return SUB84(dVar2,0);
}
