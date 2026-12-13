// 功能：功能未能确认；可见返回表达式 iVar1 - iVar2。
// 名称：FUN_0001a3b8
// 地址：0x1a3b8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_0001a3b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0001a3ae(param_3);
  iVar2 = FUN_0001a3ae(param_2,param_3);
  return iVar1 - iVar2;
}
