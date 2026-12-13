// 功能：功能未能确认；可见对 std::mutex::mutex 的调用。
// 名称：FUN_001d648e
// 地址：0x1d648e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d648e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_001d6812(param_1);
  *(undefined4 *)(param_1 + 0x60) = param_2;
  *(undefined4 *)(param_1 + 100) = param_3;
  *(undefined4 *)(param_1 + 0x68) = param_4;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  std::mutex::mutex((mutex *)(param_1 + 0x70));
  return param_1;
}
