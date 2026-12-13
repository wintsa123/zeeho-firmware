// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlListInsert
// 地址：0x4ff50
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlListInsert(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  piVar5 = *(int **)*param_1;
  if ((int *)*param_1 != piVar5) {
    do {
      iVar2 = (*(code *)param_1[2])(piVar5[2],param_2);
      if (-1 < iVar2) break;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*param_1);
  }
  piVar3 = (int *)(*xmlMalloc)(0xc);
  if (piVar3 == (int *)0x0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar1,"Cannot initialize memory for new link");
    return 1;
  }
  piVar5 = (int *)piVar5[1];
  piVar3[2] = param_2;
  *piVar3 = *piVar5;
  *(int **)(*piVar5 + 4) = piVar3;
  *piVar5 = (int)piVar3;
  piVar3[1] = (int)piVar5;
  return 0;
}
