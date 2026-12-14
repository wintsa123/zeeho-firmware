// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b139e0、FUN_41b155c4，根据条件分支处理。
// 名称：FUN_41b1562c
// 地址：0x41b1562c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1562c(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_41b139e0();
  if (*piVar1 == 0) {
    FUN_41b155c4();
    return;
  }
  return;
}
