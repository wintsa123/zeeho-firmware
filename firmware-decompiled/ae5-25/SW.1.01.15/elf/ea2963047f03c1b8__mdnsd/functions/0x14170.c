// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d978，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014170
// 地址：0x14170
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00014170(int param_1)

{
  *(undefined1 *)(param_1 + 0x7fe0) = 0;
  if (*(int *)(param_1 + 0x8008) != 0) {
    FUN_0003d978();
    *(undefined4 *)(param_1 + 0x8008) = 0;
  }
  return;
}
