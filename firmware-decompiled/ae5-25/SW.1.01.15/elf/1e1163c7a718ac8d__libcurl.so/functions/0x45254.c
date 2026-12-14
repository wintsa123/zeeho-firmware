// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00045254
// 地址：0x45254
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00045254(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    (*DAT_00075874)();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
