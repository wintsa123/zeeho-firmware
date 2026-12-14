// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005af6c
// 地址：0x5af6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005af6c(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x28) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x28) = (char)param_2;
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  return;
}
