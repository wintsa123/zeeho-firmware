// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001cb0e，反编译提示：通过 *piVar1 + 0x14 处的函数指针间接调用。
// 名称：FUN_0001cafc
// 地址：0x1cafc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001cafc(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(param_1 + 0xc) + (param_2 + 0x48) * 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001cb0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
  return;
}
