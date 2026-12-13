// 功能：功能未能确认；函数体调用了 FUN_0007112c、FUN_0007090c。
// 名称：FUN_0007132c
// 地址：0x7132c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007132c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0007112c(0xffff);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_0007090c(iVar1,param_1);
  FUN_00071144();
  return uVar2;
}
