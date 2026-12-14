// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000206ac，操作全局量 DAT_001718ec，根据条件分支处理。
// 名称：FUN_000208e8
// 地址：0x208e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000208e8(int param_1)

{
  if (DAT_001718ec <= param_1) {
    FUN_000206ac();
  }
  return;
}
