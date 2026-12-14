// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e58，根据条件分支处理，读写参数对象字段，反编译提示：通过 *piVar1 + 0x14 处的函数指针间接调用。
// 名称：FUN_00019f18
// 地址：0x19f18
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00019f18(int param_1,undefined4 param_2)

{
  int *piVar1;

  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00019e58(param_1 + 0xc,*(int *)(param_1 + 8),0,param_2);
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00019f42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
  return;
}
