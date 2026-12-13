// 功能：功能未能确认；函数体调用了 FUN_001be470、FUN_001bbe5c。
// 名称：FUN_001bc6e8
// 地址：0x1bc6e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001bc6e8(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  FUN_001be470(param_1,4,1);
  uVar1 = FUN_001bbe5c(param_2,param_3 - param_2);
  *param_1 = uVar1;
  return param_1;
}
