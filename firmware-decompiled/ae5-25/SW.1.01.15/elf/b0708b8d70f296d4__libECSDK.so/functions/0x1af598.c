// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af4ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001af598
// 地址：0x1af598
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af598(int param_1,int param_2)

{
  if ((param_2 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return;
  }
  FUN_001af4ec();
  return;
}
