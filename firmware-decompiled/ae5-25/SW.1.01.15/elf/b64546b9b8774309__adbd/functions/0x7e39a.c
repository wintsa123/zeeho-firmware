// 功能：功能未能确认；函数体调用了 FUN_0002bf8a、FUN_0007e3d2。
// 名称：FUN_0007e39a
// 地址：0x7e39a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e39a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002bf8a(param_2);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0007e3d2(param_1,iVar1,param_3,param_4);
  }
  return uVar2;
}
