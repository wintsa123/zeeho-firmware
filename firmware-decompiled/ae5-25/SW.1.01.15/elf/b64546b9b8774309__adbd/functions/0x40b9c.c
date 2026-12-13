// 功能：功能未能确认；通过 iVar1 + 0x10 处的函数指针间接调用。
// 名称：FUN_00040b9c
// 地址：0x40b9c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040b9c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000409f8();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(iVar1 + 0x10))(param_1,param_2);
  }
  return uVar2;
}
