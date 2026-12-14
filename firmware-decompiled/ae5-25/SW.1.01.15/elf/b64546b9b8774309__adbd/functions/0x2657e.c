// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000264fc、FUN_0002a054，根据条件分支处理。
// 名称：FUN_0002657e
// 地址：0x2657e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002657e(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_000264fc(param_1,param_2);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0002a054(*piVar1);
    }
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 1;
  }
  return;
}
