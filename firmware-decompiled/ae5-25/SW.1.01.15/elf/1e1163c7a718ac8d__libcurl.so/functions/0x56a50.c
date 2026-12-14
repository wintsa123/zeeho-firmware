// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005618c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056a50
// 地址：0x56a50
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00056a50(int param_1)

{
  if (*(int *)(param_1 + 0xc5c) == 0) {
    return;
  }
  FUN_0005618c();
  return;
}
