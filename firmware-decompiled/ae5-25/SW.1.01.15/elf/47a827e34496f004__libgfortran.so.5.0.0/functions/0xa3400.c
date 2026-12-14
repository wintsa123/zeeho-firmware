// 功能：实现 _gfortran_second_sub：处理相关业务逻辑；调用 FUN_000a335c、VectorSignedToFloat，读写参数对象字段。
// 名称：_gfortran_second_sub
// 地址：0xa3400
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_second_sub(float *param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;

  FUN_000a335c(&uStack_10,&uStack_c);
  fVar1 = (float)VectorSignedToFloat(uStack_c,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(uStack_10,(byte)(in_fpscr >> 0x16) & 3);
  *param_1 = fVar2 + fVar1 * 1e-06;
  return;
}
