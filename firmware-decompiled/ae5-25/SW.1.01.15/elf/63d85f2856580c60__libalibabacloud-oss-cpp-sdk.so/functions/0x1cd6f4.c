// 功能：功能未能确认；函数体调用了 FUN_001bc180、FUN_001bc7a8。
// 名称：FUN_001cd6f4
// 地址：0x1cd6f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cd6f4(int param_1,int param_2)

{
  FUN_001bc180(param_1,param_2);
  FUN_001bc7a8(param_1 + 8,param_2 + 8);
  return param_1;
}
