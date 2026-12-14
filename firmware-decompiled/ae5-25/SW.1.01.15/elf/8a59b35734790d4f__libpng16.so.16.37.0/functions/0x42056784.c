// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、floor，根据条件分支处理，返回处理结果。
// 名称：FUN_42056784
// 地址：0x42056784
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_42056784(undefined4 param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = floor(10000000000.0 / dVar1 + 0.5);
  if ((dVar1 <= 2147483647.0) && (-2147483648.0 <= dVar1)) {
    return (int)(longlong)dVar1;
  }
  return 0;
}
