// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：FUN_41f40244
// 地址：0x41f40244
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f40244(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;

  fVar2 = 3.3087225e-23;
  if (param_1 != 0) {
    fVar2 = -3.3087225e-23;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x22;
  return fVar2 * 3.3087225e-23;
}
