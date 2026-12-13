// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_42030d18
// 地址：0x42030d18
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42030d18(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = FUN_42030b00(param_1,param_2,0);
  *param_3 = iVar1;
  return iVar1 != 0;
}
