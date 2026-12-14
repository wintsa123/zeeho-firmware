// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e162，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00064e04
// 地址：0x64e04
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00064e04(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0008e162(*(undefined4 *)(param_1 + 4),param_2);
  }
  return;
}
