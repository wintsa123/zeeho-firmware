// 功能：功能未能确认；可见对 CsrAmFindStreamByAppSrcType 的调用。
// 名称：CsrAmIsSrcInUse
// 地址：0x2988e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

bool CsrAmIsSrcInUse(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    int *param_5)

{
  int iVar1;

  iVar1 = CsrAmFindStreamByAppSrcType(param_1,param_2,param_3,param_4);
  *param_5 = iVar1;
  return iVar1 != 0;
}
