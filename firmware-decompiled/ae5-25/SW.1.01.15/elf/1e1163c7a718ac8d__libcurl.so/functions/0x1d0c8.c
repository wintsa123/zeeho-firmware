// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d0c8
// 地址：0x1d0c8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d0c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)piVar1[2];
  }
  FUN_00035148(param_1 + 8,piVar1,0,*piVar1,param_4);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  *(undefined4 *)(param_2 + 0x2e8) = 0;
  return 1;
}
