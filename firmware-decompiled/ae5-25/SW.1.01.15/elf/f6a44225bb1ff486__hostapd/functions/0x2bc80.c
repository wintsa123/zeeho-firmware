// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bc80
// 地址：0x2bc80
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002bc80(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  return;
}
