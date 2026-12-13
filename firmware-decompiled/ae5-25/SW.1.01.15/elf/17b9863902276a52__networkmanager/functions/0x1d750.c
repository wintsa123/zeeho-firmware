// 功能：功能未能确认；可见返回表达式 iVar1 - iVar2。
// 名称：FUN_0001d750
// 地址：0x1d750
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_0001d750(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0001d746(param_3);
  iVar2 = FUN_0001d746(param_2,param_3);
  return iVar1 - iVar2;
}
