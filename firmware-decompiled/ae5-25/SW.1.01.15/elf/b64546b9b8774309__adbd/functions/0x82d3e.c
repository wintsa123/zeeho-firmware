// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00082d3e
// 地址：0x82d3e
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00082d3e(undefined4 *param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_00082a50(0,param_1[2]);
  if (iVar1 != 0) {
    *param_2 = iVar1;
  }
  else {
    FUN_00020d7e(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
  }
  return iVar1 != 0;
}
