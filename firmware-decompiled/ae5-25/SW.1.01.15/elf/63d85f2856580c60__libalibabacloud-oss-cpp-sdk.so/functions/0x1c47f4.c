// 功能：功能未能确认；函数体调用了 FUN_001c60de。
// 名称：FUN_001c47f4
// 地址：0x1c47f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001c47f4(int *param_1)

{
  *param_1 = *param_1 + 0x28;
  if (*param_1 == param_1[2]) {
    FUN_001c60de(param_1,param_1[3] + 4);
    *param_1 = param_1[1];
  }
  return param_1;
}
