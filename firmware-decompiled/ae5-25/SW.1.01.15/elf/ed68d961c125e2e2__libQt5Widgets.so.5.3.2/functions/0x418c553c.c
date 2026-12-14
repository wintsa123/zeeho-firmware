// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c54c2、FUN_418c81ca、FUN_41873d40，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c553c
// 地址：0x418c553c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418c553c(int param_1)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 4))();
  }
  FUN_418c54c2(param_1);
  FUN_418c81ca(param_1 + 4);
  FUN_41873d40(param_1);
  return param_1;
}
