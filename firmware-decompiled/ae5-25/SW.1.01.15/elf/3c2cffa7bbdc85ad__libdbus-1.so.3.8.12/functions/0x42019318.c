// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202b3d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42019318
// 地址：0x42019318
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42019318(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  FUN_4202b3d4();
  return;
}
