// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000610fe，读写参数对象字段。
// 名称：FUN_000619be
// 地址：0x619be
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000619be(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 1;
  FUN_000610fe();
  return;
}
