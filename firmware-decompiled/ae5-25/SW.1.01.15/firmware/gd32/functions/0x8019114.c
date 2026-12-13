// 功能：功能未能确认；函数体调用了 FUN_080202a2、FUN_0802028c。
// 名称：FUN_08019114
// 地址：0x8019114
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08019114(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  FUN_080202a2(0x20000fa0,0,0x20);
  FUN_0802028c(0x20000fa0,param_2,param_3);
  iVar1 = FUN_08032b40(7,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0803e584();
    iVar2 = FUN_080324ec(param_1,0x20000fa0);
    if (iVar2 == 0) {
      FUN_08032a50(7,param_1);
    }
    FUN_0803b908(5);
    iVar2 = FUN_0803e584();
    uVar3 = iVar2 - iVar1;
    while (uVar3 < param_4) {
      iVar2 = FUN_08032b40(7,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0803b908(5);
      iVar2 = FUN_0803e584();
      uVar3 = iVar2 - iVar1;
    }
  }
  return 1;
}
