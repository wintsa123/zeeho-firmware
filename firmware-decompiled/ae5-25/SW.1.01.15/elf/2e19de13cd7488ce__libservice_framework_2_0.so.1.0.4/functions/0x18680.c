// 功能：功能未能确认；可见对 android::BBinder::BBinder 的调用。
// 名称：FUN_00018680
// 地址：0x18680
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

BBinder * FUN_00018680(BBinder *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  android::BBinder::BBinder(param_1);
  iVar2 = *param_2;
  iVar1 = param_2[5];
  *(int *)param_1 = iVar2;
  *(int *)(param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return param_1;
}
