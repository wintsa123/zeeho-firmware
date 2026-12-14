// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4157862a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155aaca
// 地址：0x4155aaca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155aaca(int param_1)

{
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  FUN_4157862a(param_1,param_1 + 0xa8);
  return;
}
