// 功能：功能未能确认；函数体调用了 FUN_0005f7c8、FUN_0005f884。
// 名称：FUN_0008a4c4
// 地址：0x8a4c4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008a4c4(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;

  local_c = 0;
  FUN_0005f7c8(param_5);
  iVar1 = FUN_0005f884(param_5);
  if (iVar1 != 0) {
    if (param_2 == param_3) {
      iVar2 = FUN_0008ab8e(iVar1,param_2,param_5);
    }
    else {
      iVar2 = FUN_000612c0(iVar1,param_2,param_3,param_5);
    }
    if ((iVar2 != 0) && (iVar1 = FUN_0008a36a(param_1,iVar1,param_4,param_5), iVar1 != 0)) {
      local_c = 1;
    }
  }
  FUN_0005f82e(param_5);
  return local_c;
}
