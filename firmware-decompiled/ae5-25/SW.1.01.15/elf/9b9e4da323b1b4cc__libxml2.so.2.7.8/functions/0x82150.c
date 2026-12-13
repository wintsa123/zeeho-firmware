// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlSchemaFree
// 地址：0x82150
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaFree(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Unimplemented block at %s:%d\n","xmlschemas.c",0x1001);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x2c),0);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x20),0);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x24),0);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x28),0);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x1c),0);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x38),0);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x4c),0);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x30),0x82225);
  }
  piVar3 = *(int **)(param_1 + 0x40);
  if (piVar3 != (int *)0x0) {
    for (iVar4 = 0; iVar4 < piVar3[1]; iVar4 = iVar4 + 1) {
      FUN_00082224(*(undefined4 *)(*piVar3 + iVar4 * 4));
    }
    FUN_00075b74(piVar3);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00076cc8();
  }
  xmlDictFree(*(undefined4 *)(param_1 + 0x3c));
  (*xmlFree)(param_1);
  return;
}
