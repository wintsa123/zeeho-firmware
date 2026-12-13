// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_001c5b9c
// 地址：0x1c5b9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001c5b9c(int *param_1)

{
  if (*param_1 != 0) {
    FUN_001c7c3c(param_1,param_1[5],param_1[9] + 4);
    FUN_001c7c70(param_1,*param_1,param_1[1]);
  }
  FUN_001c5b84(param_1);
  return param_1;
}
