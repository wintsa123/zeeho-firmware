// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_0003b6d8
// 地址：0x3b6d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003b6d8(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 4) == 0) {
    return false;
  }
  iVar1 = FUN_00031410(param_1,0);
  if ((((iVar1 == 0) || (iVar1 = FUN_00030f14(param_1,0,"/"), iVar1 != 0)) ||
      (iVar1 = FUN_00030f14(param_1,0,&DAT_00047ddc,0), iVar1 != 0)) ||
     (((iVar1 = FUN_00030f14(param_1,0,".",0), iVar1 != 0 ||
       (iVar1 = FUN_00030f7c(param_1,0,0), iVar1 != 0)) ||
      (iVar1 = FUN_00030f14(param_1,0,"\n",0), iVar1 != 0)))) {
    return false;
  }
  iVar1 = FUN_00030f14(param_1,0,&DAT_00047de0);
  return iVar1 == 0;
}
