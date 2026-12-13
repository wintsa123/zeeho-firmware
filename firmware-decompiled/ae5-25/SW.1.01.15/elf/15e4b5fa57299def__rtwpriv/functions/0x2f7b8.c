// 功能：功能未能确认；函数体调用了 FUN_00009e34、FUN_0002f718。
// 名称：FUN_0002f7b8
// 地址：0x2f7b8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f7b8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00009e34(param_1,0x4000);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = FUN_0002f718();
  return uVar2;
}
