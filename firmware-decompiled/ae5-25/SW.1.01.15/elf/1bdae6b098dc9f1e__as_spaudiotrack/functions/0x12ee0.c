// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012ee0
// 地址：0x12ee0
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

void FUN_00012ee0(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 2;
  if (*(char *)(param_1 + 0xec) == '\x02') {
    *(undefined4 *)(param_1 + 0x28) = 1;
    return;
  }
  if (*(char *)(param_1 + 0xec) == '\x03') {
    *(undefined4 *)(param_1 + 0x28) = 0;
    return;
  }
  return;
}
