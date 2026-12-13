// 功能：功能未能确认；函数体调用了 FUN_001d480c。
// 名称：FUN_001d4658
// 地址：0x1d4658
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d4658(int *param_1,undefined4 param_2)

{
  FUN_001d480c(param_1,param_1[0xc] + 1);
  *(undefined4 *)(param_1[0xc] * 4 + *param_1) = param_2;
  param_1[0xc] = param_1[0xc] + 1;
  return;
}
