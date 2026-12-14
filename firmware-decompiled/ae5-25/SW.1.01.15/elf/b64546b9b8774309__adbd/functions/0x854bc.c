// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000854e4、FUN_0002a054，根据条件分支处理，返回处理结果。
// 名称：FUN_000854bc
// 地址：0x854bc
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000854bc(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000854e4(param_1);
  if (iVar1 != 0) {
    FUN_0002a054(param_1);
  }
  return iVar1 != 0;
}
