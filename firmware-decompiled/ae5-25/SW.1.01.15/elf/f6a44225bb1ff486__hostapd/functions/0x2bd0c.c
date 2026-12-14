// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a4。
// 名称：FUN_0002bd0c
// 地址：0x2bd0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002bd0c(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + 1;
  }
  return;
}
