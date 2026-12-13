// 功能：功能未能确认；可见对 CsrAmFindStreamByAppSinkType 的调用。
// 名称：CsrAmIsSinkInUse
// 地址：0x298908
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

bool CsrAmIsSinkInUse(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;

  iVar1 = CsrAmFindStreamByAppSinkType(param_1,param_2,param_3);
  *param_4 = iVar1;
  return iVar1 != 0;
}
