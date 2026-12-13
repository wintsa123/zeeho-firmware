// 功能：功能未能确认；函数体调用了 FUN_000d39f0、FUN_000da614。
// 名称：FUN_0002ecc4
// 地址：0x2ecc4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002ecc4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_000d39f0(param_2,param_3,0xfa);
  iVar1 = FUN_000da614();
  *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + param_3;
  *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
  return;
}
