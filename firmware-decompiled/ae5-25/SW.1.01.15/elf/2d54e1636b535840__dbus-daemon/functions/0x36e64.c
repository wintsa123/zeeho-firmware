// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00036e64
// 地址：0x36e64
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00036e64(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00036d88(param_1,0xffffffff,param_2,param_4,param_4);
  *param_3 = iVar1;
  return iVar1 != 0;
}
