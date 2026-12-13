// 功能：功能未能确认；函数体调用了 FUN_001c6fe0、FUN_001bc180。
// 名称：FUN_001c519e
// 地址：0x1c519e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c519e(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001c6fe0(param_2);
  FUN_001bc180(param_1,uVar1);
  FUN_001bc7a8(param_1 + 8,param_3);
  return param_1;
}
