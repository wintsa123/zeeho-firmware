// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_000e5710
// 地址：0xe5710
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e5710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000e3664(param_1,param_2,0,param_4,param_4);
  return iVar1 == 0;
}
