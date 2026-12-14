// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005cec4、FUN_00066b6c，读写参数对象字段。
// 名称：FUN_0006b760
// 地址：0x6b760
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006b760(int param_1)

{
  FUN_0005cec4(*(undefined4 *)(param_1 + 0x910));
  *(undefined4 *)(param_1 + 0x910) = 0;
  FUN_00066b6c(*(undefined4 *)(param_1 + 0x928));
  *(undefined4 *)(param_1 + 0x928) = 0;
  return;
}
