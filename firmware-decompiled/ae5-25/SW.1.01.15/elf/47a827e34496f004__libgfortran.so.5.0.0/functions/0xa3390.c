// 功能：实现 _gfortran_cpu_time_4：处理相关业务逻辑；调用 FUN_000a335c、VectorSignedToFloat，读写参数对象字段。
// 名称：_gfortran_cpu_time_4
// 地址：0xa3390
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_cpu_time_4(float *param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  undefined4 local_10;
  undefined4 local_c;

  FUN_000a335c(&local_10,&local_c);
  fVar1 = (float)VectorSignedToFloat(local_c,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(local_10,(byte)(in_fpscr >> 0x16) & 3);
  *param_1 = fVar2 + fVar1 * 1e-06;
  return;
}
