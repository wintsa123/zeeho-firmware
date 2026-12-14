// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f4e20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f4e44
// 地址：0xf4e44
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f4e44(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0x110) == 0) {
    *(undefined4 *)(param_1 + 0x118) = 1;
    return;
  }
  if (*param_2 < 0) {
    return;
  }
  FUN_000f4e20(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x110) + 4) + 0xc));
  return;
}
