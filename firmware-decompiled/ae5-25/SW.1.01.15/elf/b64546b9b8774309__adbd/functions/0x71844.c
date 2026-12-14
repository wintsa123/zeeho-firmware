// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d1ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00071844
// 地址：0x71844
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00071844(int param_1)

{
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0x50) != 0)) {
    (**(code **)(*(int *)(param_1 + 0xc) + 0x50))(param_1);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0003d1ec(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}
