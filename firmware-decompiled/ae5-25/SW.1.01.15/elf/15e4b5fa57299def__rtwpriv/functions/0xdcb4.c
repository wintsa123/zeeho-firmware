// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003d308，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0000dcb4
// 地址：0xdcb4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000dcb4(int param_1)

{
  int *piVar1;

  piVar1 = DAT_0003d308;
  while( true ) {
    if (*piVar1 == 0) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 2;
  }
  return piVar1[1];
}
