// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_001bc040
// 地址：0x1bc040
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001bc040(int *param_1)

{
  if (*param_1 != 0) {
    FUN_001bbf8e(*param_1,0);
  }
  return param_1;
}
