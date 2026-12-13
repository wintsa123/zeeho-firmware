// 功能：功能未能确认；可见对 xmlStrdup 的调用。
// 名称：xmlAutomataNewTransition
// 地址：0x740de
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAutomataNewTransition(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) &&
     (iVar1 = FUN_0006ff7c(param_1,5), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x3c) = param_5;
    uVar2 = xmlStrdup(param_4);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    iVar3 = FUN_00072a56(param_1,param_2,param_3,iVar1);
    if (-1 < iVar3) {
      if (param_3 == 0) {
        return *(int *)(param_1 + 0x18);
      }
      return param_3;
    }
    FUN_00070da4(iVar1);
  }
  return 0;
}
