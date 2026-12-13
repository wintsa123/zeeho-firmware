// 功能：功能未能确认；可见对 xmlSchemaFreeFacet、xmlRegFreeRegexp 的调用。
// 名称：xmlSchemaFreeType
// 地址：0x81fa0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaFreeType(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00076cc8();
  }
  iVar2 = *(int *)(param_1 + 0x44);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    xmlSchemaFreeFacet(iVar2);
    iVar2 = iVar1;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00075b74();
  }
  piVar3 = (int *)*(int *)(param_1 + 0x5c);
  while (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    (*xmlFree)(piVar3);
    piVar3 = (int *)iVar2;
  }
  piVar3 = (int *)*(int *)(param_1 + 0x60);
  while (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    (*xmlFree)(piVar3);
    piVar3 = (int *)iVar2;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    xmlRegFreeRegexp();
  }
  (*xmlFree)(param_1);
  return;
}
