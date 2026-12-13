// 功能：功能未能确认；函数体调用了 FUN_001ca954。
// 名称：FUN_001c7fee
// 地址：0x1c7fee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c7fee(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_001ca954();
  return ((param_1[3] - param_2[3] >> 2) + -1) * iVar1 + (*param_1 - param_1[1] >> 2) +
         (param_2[2] - *param_2 >> 2);
}
