// 功能：功能未能确认；通过 iVar1 + 8 处的函数指针间接调用。
// 名称：FUN_00080678
// 地址：0x80678
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00080678(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == -1) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_00080750(param_2);
    if (iVar1 == -1) {
      uVar2 = (*DAT_000e2b80)(param_2,param_1,param_3);
    }
    else {
      iVar1 = FUN_00080702(iVar1);
      uVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1,param_3);
    }
  }
  return uVar2;
}
