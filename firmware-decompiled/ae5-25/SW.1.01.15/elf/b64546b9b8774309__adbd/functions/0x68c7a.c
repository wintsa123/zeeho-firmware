// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b9e6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00068c7a
// 地址：0x68c7a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00068c7a(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0008b9e6(*(undefined4 *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_0008b9e6(*(undefined4 *)(param_1 + 0x44));
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0008b9e6(*(undefined4 *)(param_1 + 0x48));
  }
  return 1;
}
