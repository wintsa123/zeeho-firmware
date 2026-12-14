// 功能：实现 xmlSchemaFreeType：清理、释放相关资源或注销对象；调用 FUN_0008b58c、xmlSchemaFreeFacet、xmlRegFreeRegexp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlSchemaFreeType
// 地址：0x9860c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaFreeType(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0008b58c();
  }
  iVar3 = *(int *)(param_1 + 0x44);
  while (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 4);
    xmlSchemaFreeFacet(iVar3);
    iVar3 = iVar1;
  }
  piVar2 = *(int **)(param_1 + 0x74);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(piVar2);
  }
  piVar2 = (int *)*(int *)(param_1 + 0x5c);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    (*xmlFree)(piVar2);
    piVar2 = (int *)iVar3;
  }
  piVar2 = (int *)*(int *)(param_1 + 0x60);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    (*xmlFree)(piVar2);
    piVar2 = (int *)iVar3;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    xmlRegFreeRegexp();
  }
  (*xmlFree)(param_1);
  return;
}
