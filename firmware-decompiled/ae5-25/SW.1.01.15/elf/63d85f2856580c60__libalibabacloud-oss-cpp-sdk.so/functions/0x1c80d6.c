// 功能：功能未能确认；函数体调用了 FUN_001ca9ae。
// 名称：FUN_001c80d6
// 地址：0x1c80d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c80d6(int *param_1,int param_2)

{
  if ((uint)(param_1[1] - (param_1[9] - *param_1 >> 2)) < param_2 + 1U) {
    FUN_001ca9ae(param_1,param_2,0);
  }
  return;
}
