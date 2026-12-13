// 功能：功能未能确认；函数体调用了 FUN_001c672c。
// 名称：FUN_001c4a7a
// 地址：0x1c4a7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001c4a7a(int *param_1)

{
  *param_1 = *param_1 + 0x28;
  if (*param_1 == param_1[2]) {
    FUN_001c672c(param_1,param_1[3] + 4);
    *param_1 = param_1[1];
  }
  return param_1;
}
