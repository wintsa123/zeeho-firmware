// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000202fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083fdc
// 地址：0x83fdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083fdc(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_000202fa(*(int *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}
