// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000adc50，根据条件分支处理，返回处理结果。
// 名称：FUN_000adbf8
// 地址：0xadbf8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000adbf8(float param_1)

{
  int iVar1;

  if (0.0 <= param_1) {
    iVar1 = FUN_000adc50();
    return iVar1;
  }
  iVar1 = FUN_000adc50(-param_1);
  return -iVar1;
}
