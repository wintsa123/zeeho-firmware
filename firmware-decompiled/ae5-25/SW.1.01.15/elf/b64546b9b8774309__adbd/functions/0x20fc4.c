// 功能：功能未能确认；函数体调用了 FUN_0002c056、FUN_0002b412。
// 名称：FUN_00020fc4
// 地址：0x20fc4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00020fc4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_0002c056(*param_1);
  iVar2 = FUN_0002b412(uVar1,2,param_1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_0002bca4(*param_1);
    uVar1 = FUN_0002c126(*param_1);
    uVar1 = FUN_0002b412(uVar1,2,param_1);
  }
  return uVar1;
}
