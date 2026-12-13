// 功能：功能未能确认；函数体调用了 FUN_001a92c4。
// 名称：FUN_001a937c
// 地址：0x1a937c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a937c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 local_14 [2];

  uVar1 = FUN_001a92c4(param_1,*(int *)(param_1 + 0x1a8) == param_2,param_3,param_4,local_14);
  *param_5 = uVar1;
  return local_14[0];
}
