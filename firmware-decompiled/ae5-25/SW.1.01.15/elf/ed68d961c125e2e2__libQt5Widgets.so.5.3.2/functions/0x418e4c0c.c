// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x418e4c16。
// 名称：FUN_418e4c0c
// 地址：0x418e4c0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4c0c(int param_1)

{
  if (*(int **)(param_1 + 0xcc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x418e4c16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x34))();
  return;
}
