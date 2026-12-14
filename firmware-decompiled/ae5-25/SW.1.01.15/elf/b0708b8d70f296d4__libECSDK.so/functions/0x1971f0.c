// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019708c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001971f0
// 地址：0x1971f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001971f0(int param_1)

{
  if (*(int *)(param_1 + 0x90) == 3) {
    FUN_0019708c();
    return;
  }
  return;
}
