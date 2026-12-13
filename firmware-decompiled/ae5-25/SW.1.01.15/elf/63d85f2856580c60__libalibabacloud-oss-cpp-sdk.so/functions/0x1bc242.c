// 功能：功能未能确认；函数体调用了 FUN_001bbf8e。
// 名称：FUN_001bc242
// 地址：0x1bc242
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001bc242(int *param_1)

{
  if ((*param_1 != 0) && ((*(byte *)(param_1 + 1) & 3) == 1)) {
    FUN_001bbf8e(*param_1,((uint)param_1[1] >> 2) + 1);
  }
  return param_1;
}
