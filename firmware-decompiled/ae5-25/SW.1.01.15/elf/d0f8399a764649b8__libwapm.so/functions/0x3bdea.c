// 功能：功能未能确认；函数体调用了 FUN_0003bd3a。
// 名称：FUN_0003bdea
// 地址：0x3bdea
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003bdea(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_1[1];
  *param_3 = *param_1;
  param_3[1] = uVar3;
  FUN_0003bd3a(param_1,0,param_2 - (int)param_1 >> 3,uVar1,uVar2,param_2);
  return;
}
