// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractAnimation::stop，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41989338
// 地址：0x41989338
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41989338(int param_1)

{
  QAbstractAnimation::stop();
  if (*(int **)(param_1 + 0xc4) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41989352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
  return;
}
