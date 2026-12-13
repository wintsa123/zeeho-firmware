// 功能：功能未能确认；函数体调用了 FUN_001ca7c6。
// 名称：FUN_001c82e8
// 地址：0x1c82e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001c82e8(int *param_1)

{
  if (*param_1 == param_1[1]) {
    FUN_001ca7c6(param_1,param_1[3] + -4);
    *param_1 = param_1[2];
  }
  *param_1 = *param_1 + -4;
  return param_1;
}
