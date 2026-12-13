// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlListAppend
// 地址：0x4ffb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlListAppend(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;

  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  piVar5 = (int *)((int *)*param_1)[1];
  if ((int *)*param_1 != piVar5) {
    do {
      iVar3 = (*(code *)param_1[2])(piVar5[2],param_2);
      if (iVar3 < 1) break;
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != (int *)*param_1);
  }
  piVar2 = (int *)(*xmlMalloc)(0xc);
  if (piVar2 == (int *)0x0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar1,"Cannot initialize memory for new link");
    return 1;
  }
  iVar3 = *piVar5;
  piVar2[2] = param_2;
  *piVar2 = iVar3;
  *(int **)(*piVar5 + 4) = piVar2;
  *piVar5 = (int)piVar2;
  piVar2[1] = (int)piVar5;
  return 0;
}
