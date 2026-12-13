// 功能：功能未能确认；可见返回表达式 iVar1 - iVar2。
// 名称：FUN_00016b40
// 地址：0x16b40
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00016b40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00016b1e(param_3);
  iVar2 = FUN_00016b1e(param_2,param_3);
  return iVar1 - iVar2;
}
