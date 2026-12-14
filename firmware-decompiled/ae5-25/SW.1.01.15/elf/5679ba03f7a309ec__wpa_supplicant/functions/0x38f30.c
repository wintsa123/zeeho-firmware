// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037888，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038f30
// 地址：0x38f30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00038f30(int param_1)

{
  if (param_1 != 0) {
    FUN_00037888(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}
