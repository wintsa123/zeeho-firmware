// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、pow、floor，根据条件分支处理，返回处理结果。
// 名称：FUN_42057334
// 地址：0x42057334
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_42057334(uint param_1,undefined4 param_2)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;

  if (param_1 - 1 < 0xfffe) {
    dVar2 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    dVar1 = pow(dVar1 / 65535.0,dVar2 * 1e-05);
    dVar1 = floor(dVar1 * 65535.0 + 0.5);
    return (uint)(0.0 < dVar1) * (int)(longlong)dVar1 & 0xffff;
  }
  return param_1 & 0xffff;
}
