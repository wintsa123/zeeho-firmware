// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：ep_call_nested.constprop.0
// 地址：0xc04ba338
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ep_call_nested_constprop_0(int *param_1,code *param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int iStack_1c;

  disableIRQinterrupts();
  iStack_28 = *param_1;
  if (param_1 == (int *)iStack_28) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    piVar3 = (int *)iStack_28;
    do {
      if ((piVar3[3] == param_5) && ((iVar2 = iVar2 + 1, piVar3[2] == param_4 || (4 < iVar2)))) {
        return 0xffffffff;
      }
      piVar3 = (int *)*piVar3;
    } while (param_1 != piVar3);
  }
  iStack_1c = param_5;
  *(int **)(iStack_28 + 4) = &iStack_28;
  *param_1 = (int)&iStack_28;
  piStack_24 = param_1;
  iStack_20 = param_4;
  uVar1 = (*param_2)(param_3,param_4,iVar2);
  disableIRQinterrupts();
  *(int **)(iStack_28 + 4) = piStack_24;
  *piStack_24 = iStack_28;
  return uVar1;
}
