// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2c18，根据条件分支处理，返回处理结果。
// 名称：FUN_000de1d4
// 地址：0xde1d4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000de1d4(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = FUN_000e2c18(param_1,0x2f), iVar1 != 0)) {
    param_1 = iVar1 + 1;
  }
  return param_1;
}
