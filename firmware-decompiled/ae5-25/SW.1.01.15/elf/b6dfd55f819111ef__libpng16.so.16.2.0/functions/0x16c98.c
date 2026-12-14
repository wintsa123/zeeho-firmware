// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、pow、floor，根据条件分支处理，返回处理结果。
// 名称：FUN_00016c98
// 地址：0x16c98
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

char FUN_00016c98(int param_1,undefined4 param_2)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  char local_14;

  if (param_1 - 1U < 0xfe) {
    dVar2 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    dVar1 = pow(dVar1 / 255.0,dVar2 * 1e-05);
    dVar1 = floor(dVar1 * 255.0 + 0.5);
    local_14 = (0.0 < dVar1) * (char)(longlong)dVar1;
  }
  else {
    local_14 = (char)param_1;
  }
  return local_14;
}
