// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlSchemaFreeWildcard
// 地址：0x93f48
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaFreeWildcard(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0008b58c();
  }
  piVar1 = (int *)*(int *)(param_1 + 0x20);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (*xmlFree)(piVar1);
    piVar1 = (int *)iVar2;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
