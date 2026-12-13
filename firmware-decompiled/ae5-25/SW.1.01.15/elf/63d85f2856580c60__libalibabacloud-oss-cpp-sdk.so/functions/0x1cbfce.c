// 功能：功能未能确认；函数体调用了 FUN_001ccd48。
// 名称：FUN_001cbfce
// 地址：0x1cbfce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cbfce(int *param_1,int param_2)

{
  if ((uint)(param_1[1] - (param_1[9] - *param_1 >> 2)) < param_2 + 1U) {
    FUN_001ccd48(param_1,param_2,0);
  }
  return;
}
