// 功能：功能未能确认；函数体调用了 FUN_0005f7c8、FUN_0005f884。
// 名称：FUN_0008b914
// 地址：0x8b914
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b914(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;

  local_c = 0;
  FUN_0005f7c8(param_4);
  iVar1 = FUN_0005f884(param_4);
  if ((iVar1 != 0) && (iVar2 = FUN_0002e0ee(iVar1,param_2), iVar2 != 0)) {
    local_c = FUN_0008b4fc(param_1,iVar1,param_3);
  }
  FUN_0005f82e(param_4);
  return local_c;
}
