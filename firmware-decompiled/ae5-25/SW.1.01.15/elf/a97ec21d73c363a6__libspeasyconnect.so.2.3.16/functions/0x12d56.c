// 功能：内部函数：作为内部辅助例程执行数据处理；调用 speasyconnect::atomic::add，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012d56
// 地址：0x12d56
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_00012d56(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  speasyconnect::atomic::add((int *)(param_1 + 4),1);
  return;
}
