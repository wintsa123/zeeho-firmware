// 功能：功能未能确认；函数体调用了 FUN_001bca78、FUN_001c4fcc。
// 名称：FUN_001bcb1c
// 地址：0x1bcb1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bcb1c(int param_1,int param_2)

{
  FUN_001bca78(param_1,param_2);
  FUN_001c4fcc(param_1 + 0xc,param_2 + 0xc);
  std::swap<int>((int *)(param_1 + 0x10),(int *)(param_2 + 0x10));
  std::swap<int>((int *)(param_1 + 0x14),(int *)(param_2 + 0x14));
  return;
}
