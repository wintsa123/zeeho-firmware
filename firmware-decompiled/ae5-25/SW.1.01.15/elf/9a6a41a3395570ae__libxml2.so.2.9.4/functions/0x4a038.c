// 功能：功能未能确认；可见对 __xmlDeregisterNodeDefaultValue、xmlRemoveID 的调用。
// 名称：xmlFreeProp
// 地址：0x4a038
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeProp(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    iVar5 = 0;
    if (__xmlRegisterCallbacks != 0) {
      iVar5 = 0;
      goto LAB_0004a08e;
    }
LAB_0004a058:
    iVar1 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x50);
    if (__xmlRegisterCallbacks == 0) {
      iVar4 = *(int *)(param_1 + 0x28);
    }
    else {
LAB_0004a08e:
      piVar2 = (int *)__xmlDeregisterNodeDefaultValue();
      if (*piVar2 != 0) {
        puVar3 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
        (*(code *)*puVar3)(param_1);
      }
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) goto LAB_0004a058;
      iVar4 = *(int *)(param_1 + 0x28);
    }
    if (iVar4 != 2) goto LAB_0004a058;
    xmlRemoveID(iVar1,param_1);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  if (iVar1 != 0) {
    xmlFreeNodeList();
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
LAB_0004a0ae:
    (*xmlFree)(param_1);
    return;
  }
  if (iVar5 != 0) {
    iVar1 = xmlDictOwns(iVar5,iVar1);
    if (iVar1 != 0) goto LAB_0004a0ae;
    iVar1 = *(int *)(param_1 + 8);
  }
  (*xmlFree)(iVar1);
  (*xmlFree)(param_1);
  return;
}
