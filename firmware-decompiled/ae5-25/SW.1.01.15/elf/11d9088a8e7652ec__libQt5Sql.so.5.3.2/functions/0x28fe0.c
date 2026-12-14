// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028fb6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028fe0
// 地址：0x28fe0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00028fe0(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00028fb6(param_1);
  return;
}
