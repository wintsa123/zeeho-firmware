// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005550c，读写参数对象字段。
// 名称：FUN_00055594
// 地址：0x55594
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00055594(int param_1)

{
  *(undefined4 *)(param_1 + 0x490) = 0;
  FUN_0005550c();
  return;
}
