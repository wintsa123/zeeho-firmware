// 功能：功能未能确认；函数体调用了 FUN_0004ba06。
// 名称：FUN_0004ba80
// 地址：0x4ba80
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004ba80(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_0004ba06(param_1,param_2,param_3);
  if ((((iVar1 != 0) && (param_3 == 0)) && ((*(uint *)(param_2 + 0x28) & 2) != 0)) &&
     ((*(uint *)(param_2 + 0x2c) & 0x20) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}
