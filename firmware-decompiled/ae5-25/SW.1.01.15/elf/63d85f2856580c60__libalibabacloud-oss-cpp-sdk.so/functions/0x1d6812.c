// 功能：功能未能确认；可见对 vector、std::mutex::mutex 的调用。
// 名称：FUN_001d6812
// 地址：0x1d6812
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

vector<void*,std::allocator<void*>> * FUN_001d6812(vector<void*,std::allocator<void*>> *param_1)

{
  std::vector<void*,std::allocator<void*>>::vector(param_1);
  std::mutex::mutex((mutex *)(param_1 + 0xc));
  std::condition_variable::condition_variable((condition_variable *)(param_1 + 0x28));
  std::atomic<bool>::atomic((atomic<bool> *)(param_1 + 0x58),false);
  return param_1;
}
