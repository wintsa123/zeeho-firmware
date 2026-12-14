// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5f8。
// 名称：FUN_0002d382
// 地址：0x2d382
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d382(int param_1,undefined1 param_2)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x5f8) = param_2;
  }
  return;
}
