// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_maxloc1_8_i1，操作全局量 DAT_000ac178，根据条件分支处理。
// 名称：FUN_00024138
// 地址：0x24138
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00024138(int param_1)

{
  if (param_1 - 1U < 4) {
    _gfortran_maxloc1_8_i1(*(undefined4 *)(&DAT_000ac178 + (param_1 - 1U) * 4));
    return;
  }
  return;
}
