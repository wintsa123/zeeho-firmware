// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：FUN_0003f578
// 地址：0x3f578
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003f578(void)

{
  uint in_fpscr;
  double in_d0;
  double dVar1;
  int local_c;

  local_c = (int)(longlong)in_d0;
  dVar1 = (double)VectorSignedToFloat(local_c,(byte)(in_fpscr >> 0x16) & 3);
  if (0.5 <= in_d0 - dVar1) {
    local_c = local_c + 1;
  }
  return local_c;
}
