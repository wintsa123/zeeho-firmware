// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，读写参数对象字段，返回处理结果。
// 名称：FUN_0007c1e8
// 地址：0x7c1e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007c1e8(int param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorUnsignedToFloat
                            (*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = dVar1 / *(double *)(param_1 + 8);
  return (uint)(0.0 < dVar1) * (int)(longlong)dVar1;
}
