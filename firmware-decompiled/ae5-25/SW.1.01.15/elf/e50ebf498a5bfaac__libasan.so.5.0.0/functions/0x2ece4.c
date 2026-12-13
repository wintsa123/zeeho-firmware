// 功能：功能未能确认；函数体调用了 FUN_000d39f0、FUN_000d3fac。
// 名称：FUN_0002ece4
// 地址：0x2ece4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002ece4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  FUN_000d39f0(param_2,param_3,0,param_4,param_4);
  FUN_000d3fac(param_2,param_3);
  iVar1 = FUN_000da614();
  *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + param_3;
  *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
  return;
}
