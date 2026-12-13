// 功能：功能未能确认；函数体调用了 FUN_00027f6c、FUN_00027a5c。
// 名称：FUN_0003509c
// 地址：0x3509c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0003509c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 local_14;

  local_14 = param_3;
  iVar1 = FUN_00027f6c(param_1,0x65,0,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00027a5c(param_2,0x73,&local_14);
  if ((iVar1 == 0) || (iVar1 = FUN_00027f6c(param_2,0x76,param_4,param_5), iVar1 == 0)) {
    FUN_000282d0(param_1,param_2);
    return 0;
  }
  return 1;
}
